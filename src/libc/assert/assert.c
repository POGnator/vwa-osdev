#include <kernel/panic.h>
#include <stdio.h>

void check_assert(int condition, const char* expression, const char* file, int line, const char* function) {
    if (!condition) {
        #if defined(__is_libk)
        kerror("Kernel space assertion failed: `%s`, file %s, line %i, function %s\n", expression, file, line, function);
        hcf();
        #else
        printf("Assertion failed: `%s`, file %s, line %i, function %s\n", expression, file, line, function);
        #endif
    }
}