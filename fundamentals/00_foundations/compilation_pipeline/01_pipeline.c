#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Module 00 Foundations: Compilation Pipeline & Translation Units ===\n");
    printf("Stage 1: Preprocessor (#include, #define expansion)\n");
    printf("Stage 2: Compiler (C source -> AST -> Assembly)\n");
    printf("Stage 3: Assembler (Assembly -> Relocatable Object .o)\n");
    printf("Stage 4: Linker (Relocatable Objects -> Executable Binary)\n");
    return 0;
}
