#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern u8 D_8021BC64[];
void func_800A7678(s32);
s32 func_801ACC34(s32, s32);

void func_801D94D4_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        func_801ACC34(0x11, D_8021BC64[D_800E98E0[*D_8004A7C4] + D_800E9AA0[*D_8004A7C4]]);
        func_800A7678(0xA8);
    }
}
