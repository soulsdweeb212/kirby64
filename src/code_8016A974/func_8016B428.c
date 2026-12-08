#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_8018E2A0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_8018732C[];
void func_80166C68(s32 *, s32);
void func_801659DC(f32 *, s32);
s32 func_80165F1C(s32);
void func_800B1900(u16, s32);

void func_8016BAE0(s32 a0);

void func_8016B428(s32 a0) {
    s32 r = func_80165F1C(D_800E98E0[*D_8004A7C4]);
    s32 a1 = D_800E9AA0[*D_8004A7C4];
    if (r != a1) {
        D_800E9C60[D_8018E2A0[a1]] = 0;
        func_800B1900(*(u16 *)((char *)D_8004A7C4 + 2), a1);
    }
}
