#include "common.h"

void func_8000B6BC(s32);

void pad_800AFA14(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

void func_800AFA14(void) {
    while (1) {
        func_8000B6BC(0x7FFFFFFF);
    }
}
