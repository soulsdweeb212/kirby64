#include "common.h"

extern u8 D_80048A01;

void func_800004B0(void) {
    if (*(u32 *)0xA4000000 == -1) {
        D_80048A01 = 1;
        return;
    }
    D_80048A01 = 0;
}
