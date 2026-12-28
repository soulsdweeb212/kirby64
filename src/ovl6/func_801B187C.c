#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];

void func_800B2340(f32 *, s32, s32);
void func_801A3E80(s32);
void func_801ABBA0(s32);
s32 func_801ACC34(s32, s32);

void func_801B187C(s32 arg0) {
    u8 *sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    f32 sp44[3];
    f32 sp38[3];
    f32 sp2C[3];
    u8 *temp_a1;
    s32 temp_v0;
    s32 *p;

    p = D_8004A7C4;
    sp5C = D_800E1B50[*p];
    temp_a1 = D_800DFBD0[*p];
    sp58 = *(s32 *)(temp_a1 + 0x10);
    sp54 = *(s32 *)(temp_a1 + 0xC);
    sp50 = *(s32 *)(temp_a1 + 0x8);
    D_800EC660[*p] = 40.0f;
    D_800EC820[*p] = 0.0f;
    func_801ABBA0(arg0);
    func_800B2340(sp44, sp58, *D_8004A7C4);
    func_800B2340(sp38, sp54, *D_8004A7C4);
    func_800B2340(sp2C, sp50, *D_8004A7C4);
    temp_v0 = func_801ACC34(0x44, 0);
    if (temp_v0 != 0) {
        D_800E0D50[temp_v0] = 0;
        D_800E2790[temp_v0] = sp44[1];
    }
    temp_v0 = func_801ACC34(0x44, 1);
    if (temp_v0 != 0) {
        D_800E0D50[temp_v0] = 0;
        D_800E2790[temp_v0] = sp38[1];
    }
    temp_v0 = func_801ACC34(0x44, 2);
    if (temp_v0 != 0) {
        D_800E0D50[temp_v0] = 0;
        D_800E2790[temp_v0] = sp2C[1];
    }
    sp5C[0x40] = 1;
    func_801A3E80(arg0);
}
