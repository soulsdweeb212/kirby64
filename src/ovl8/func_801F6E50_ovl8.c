#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern s32 D_800EA1A0[];

void func_800A7678(s32);
void func_800AECC0(f32);
s32 func_801ACCA0(s32, s32, f32, f32);
s32 func_801AE940(s32, f32, f32);

void func_801F6E50_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        D_800EA1A0[*D_8004A7C4] = func_801ACCA0(5, 0, 14.0f, 4.0f);
        D_800E41D0[func_801AE940(5, 0.0f, -20.0f)] = D_800E41D0[*D_8004A7C4];
        func_800A7678(0x96);
        func_800AECC0(0.0f);
    }
}
