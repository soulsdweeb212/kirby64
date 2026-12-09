#include "common.h"

extern s32 D_800D6B68;
extern s32 D_8015C6D4, D_8015C6D8, D_8015C6DC, D_8015C6E0;

void func_80157B1C(void) {
    D_8015C6D8 = 0;
    switch (D_800D6B68) {
    case 0x16:
        D_8015C6D4 = 1; D_8015C6DC = 1; D_8015C6E0 = 5;
        return;
    case 0x19:
        D_8015C6D4 = 1; D_8015C6DC = 1; D_8015C6E0 = 3;
        return;
    case 0x1b:
        D_8015C6D4 = 1; D_8015C6DC = 1; D_8015C6E0 = 0;
        return;
    case 0x1a:
        D_8015C6D4 = 1; D_8015C6DC = 1; D_8015C6E0 = 4;
        return;
    case 0x17:
        D_8015C6D4 = 1; D_8015C6DC = 1; D_8015C6E0 = 2;
        return;
    case 0x18:
        D_8015C6D4 = 1; D_8015C6DC = 1; D_8015C6E0 = 1;
        return;
    default:
        D_8015C6D4 = 0; D_8015C6DC = 0;
        return;
    }
}
