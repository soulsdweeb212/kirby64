#include "common.h"

extern u8 D_80048A00;

void func_80000480(void) {
    if (*(u32 *)0xA4001000 == 0x17D7) {
        D_80048A00 = 1;
        return;
    }
    D_80048A00 = 0;
}
