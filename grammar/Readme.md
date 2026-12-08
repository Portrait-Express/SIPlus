# Grammar
This folder contains the actual ANTLR grammar files used. These are generated with the following antlr command:

```bash
antlr -Dlanguage=Cpp -no-listener -visitor -o ../siplus/generated StringInterpolatorLexer.g4 StringInterpolatorParser.g4
```
