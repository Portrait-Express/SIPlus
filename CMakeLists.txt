cmake_minimum_required(VERSION 3.20)

option(SIPLUS_BUILD_EXAMPLES "Build Examples" On)
option(WITH_STATIC_CRT "(MSVC Visual C++) Enable to statically link CRT, which avoids requiring users to install the redistribution package.
 To disable with: -DWITH_STATIC_CRT=Off" On)
option(SIPLUS_USE_STACKTRACE "Use std::stacktrace and include a stacktrace in each SIPlusException" Off)
set(SIPLUS_NAMESPACE SIPlus CACHE STRING "Optionally specify a different root namespace")

if(SIPLUS_BUILD_EXAMPLES)
    if(EMSCRIPTEN) 
        message("WARNING: Examples cannot be built when building WASM. Disabling examples.")
        set(SIPLUS_BUILD_EXAMPLES OFF)
    endif()
endif()

if(BUILD_SHARED_LIBS AND WITH_STATIC_CRT)
    message("WARNING: Cannot use static CRT when building shared library. Disabling static CRT")
    set(WITH_STATIC_CRT OFF)
endif()

project(siplus VERSION 3.0.1)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

file(GLOB GENERATED_SOURCES siplus/generated/*.cpp)

set(SIPLUS_SOURCES 
    ${GENERATED_SOURCES}

    siplus/retrievers/retrievers.cpp

    siplus/visitors/siplus_visitor.cpp
    siplus/visitors/visitor.cpp

    siplus/types/array.cpp
    siplus/types/bool.cpp
    siplus/types/float.cpp
    siplus/types/function.cpp
    siplus/types/integer.cpp
    siplus/types/integral.cpp
    siplus/types/null.cpp
    siplus/types/string.cpp

    siplus/c.cpp
    siplus/context.cpp
    siplus/data.cpp
    siplus/invocation_context.cpp
    siplus/parser_impl.cpp
    siplus/scope.cpp
    siplus/text.cpp
    siplus/variable.cpp

    siplus/stdlib/arithmetic.cpp
    siplus/stdlib/comparison.cpp
    siplus/stdlib/control.cpp
    siplus/stdlib/dictionary.cpp
    siplus/stdlib/iterable.cpp
    siplus/stdlib/pair.cpp
    siplus/stdlib/set.cpp
    siplus/stdlib/standardlib.cpp
    siplus/stdlib/text.cpp
    siplus/stdlib/type.cpp
    siplus/stdlib/rand.cpp
)

if(BUILD_SHARED_LIBS) 
    message("Building in shared library mode")
    set(CMAKE_POSITION_INDEPENDENT_CODE ON)
    set(SIPLUS_EXPORTING ON)
endif()

if(MSVC)
# Needed for some ungodly reason. I blame Microsoft.
# MSVC CRT includes a constexpr Mutex constructor that breaks ABI compatibility.
# This is needed to disable it, since antlr uses it.
    add_compile_definitions(_DISABLE_CONSTEXPR_MUTEX_CONSTRUCTOR)

    if(WITH_STATIC_CRT)
      set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
    else()
      set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>DLL")
    endif(WITH_STATIC_CRT)

    message("-- Using MSVC ${CMAKE_MSVC_RUNTIME_LIBRARY} Runtime")
endif()

if(EMSCRIPTEN)
    add_compile_options(-fwasm-exceptions)
    add_link_options(-fwasm-exceptions)
endif()


add_subdirectory(dependencies)

add_library(siplus ${SIPLUS_SOURCES})
target_precompile_headers(siplus PRIVATE "${PROJECT_SOURCE_DIR}/include/siplus/pch.hxx")
add_compile_definitions(SIPLUS_BUILD)

target_include_directories(siplus PUBLIC include)
target_link_libraries(siplus PRIVATE antlr4_static)

if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU" AND SIPLUS_USE_STACKTRACE) 
    target_link_libraries(siplus PRIVATE stdc++exp)
endif()

if(MSVC)
    target_compile_options(siplus PUBLIC -Zc:preprocessor)
endif()

if(SIPLUS_BUILD_EXAMPLES)
    if(EMSCRIPTEN) 
        message("WARNING: Examples cannot be built when building WASM. Disabling examples.")
    else()
        add_subdirectory(example)
    endif()
endif()

add_subdirectory(tests)

configure_file(
    "${PROJECT_SOURCE_DIR}/config.h.in"
    "${PROJECT_SOURCE_DIR}/include/siplus/config.h"
)
