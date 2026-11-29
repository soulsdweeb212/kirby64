#include "common.h"

extern u8 D_800D55F8[];
extern u8 D_800D55F9[];
extern s32 D_800D6E90;
extern s32 D_800D6EA8;
void func_800BD460(s32, u8);
void func_800A8BAC(s32);

void func_800BDFB8(s32 *arg0, s32 arg1, u32 arg2) {
    u32 i = 0;
    s32 *p;
    if (arg2 != 0) {
        p = arg0 + arg1;
        do {
            if (*p == 0xFFFF) return;
            func_800A8BAC(*p);
            i++;
            p++;
        } while (i < arg2);
    }
}

void func_800BDAA8(void) {
    if (D_800D6E90 != D_800D6EA8) {
        func_800BD460(0xE4, D_800D55F8[D_800D6E90 * 2]);
        func_800BD460(0x108, D_800D55F9[D_800D6E90 * 2]);
    }
    D_800D6EA8 = D_800D6E90;
}
