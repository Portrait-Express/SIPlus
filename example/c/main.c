#include <stdio.h>
#include <stdlib.h>
#include <siplus/csiplus.h>
#include <string.h>

struct LanguageInfo {
    char *name;
};
typedef struct LanguageInfo LanguageInfo;

LanguageInfo *langauge_info_new(const char *name) {
    LanguageInfo *info = malloc(sizeof(LanguageInfo));
    size_t size = strlen(name) + 1;

    info->name = malloc(size + 1);
    strncpy(info->name, name, size);
    info->name[size+1] = 0;

    return info;
}

void langauge_info_free(LanguageInfo *info) {
    free(info->name);
    free(info);
}

struct Empty {
    int dummy;
};

typedef struct Empty LanguageInfoType;

int language_info_is_iterable(void *data, void *object) {
    return 0;
}

int language_info_access(SIPlusUnknownDataContainer **result, void *data, void *info, const char *property) {
    if(!strncmp(property, "name", 4)) {
        *result = siplus_data_make_string(((LanguageInfo*)info)->name);
        return siplus_error_set(SIPLUS_OK, NULL);
    }

    char buf[128];
    snprintf(buf, sizeof(buf), "Unrecognized property name %s", property);
    return siplus_error_set(SIPLUS_ERR, buf);
}

const SIPlusTypeDescriptor *LANGUAGE_INFO_DESCRIPTOR ;
const SIPlusTypeDescriptor *language_info_descriptor() {
    if(LANGUAGE_INFO_DESCRIPTOR == NULL) {
        LANGUAGE_INFO_DESCRIPTOR = siplus_type_descriptor_new("LanguageInfo");
    }

    return LANGUAGE_INFO_DESCRIPTOR;
}

SIPlusTypeInfo *langauge_info_type_new() {
    SIPlusTypeInfo *info;
    LanguageInfoType *data = malloc(sizeof(LanguageInfoType));

    info = siplus_type_new(
        language_info_descriptor(), 
        data,
        language_info_is_iterable, 
        language_info_access, 
        NULL, 
        NULL, 
        free
    );

    return info;
}

SIPlusParseOpts *make_siplus_parse_opts() {
    return malloc(sizeof(SIPlusParseOpts));
}

void free_siplus_parse_opts(SIPlusParseOpts *ptr) {
    free(ptr);
}

int main(int argc, char **argv) {
    int result;
    SIPlusParser *parser = siplus_parser_new();
    SIPlusParseOpts *parseOpts = make_siplus_parse_opts();
    SIPlusTypeInfo *typeInfo = langauge_info_type_new();
    SIPlusTemplate *constructor = NULL;
    LanguageInfo *info = langauge_info_new("C");
    SIPlusUnknownDataContainer *container = siplus_data_make(typeInfo, info, free);
    char *textResult = 0;

    if((result = siplus_parser_parse_template(&constructor, parser, "Hello, from { .name }", parseOpts))) {
        siplus_error_get(&textResult);
        if(textResult) printf("Error parsing: %s\n", textResult);
        goto cleanup;
    }

    if((result = siplus_template_construct(&textResult, constructor, container, 0, NULL))) {
        siplus_error_get(&textResult);
        if(textResult) printf("Error during invocation: %s\n", textResult);
        goto cleanup;
    }

    printf("Result: %s", textResult);
        
cleanup:
    siplus_string_delete(textResult);
    siplus_template_delete(constructor);
    siplus_type_unref(typeInfo);
    free_siplus_parse_opts(parseOpts);
    siplus_parser_delete(parser);
    siplus_data_delete(container);

    return result;
}
