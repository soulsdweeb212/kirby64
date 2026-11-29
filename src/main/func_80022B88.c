#include "common.h"

typedef char *va_list;
#define va_start(list, parmN) (list = (char *)(((int)&parmN + sizeof(parmN) + 3) & ~3))
void func_80022A58(s32, va_list);

void func_80022B88(s32 a, ...) {
    va_list args;
    va_start(args, a);
    func_80022A58(a, args);
}
