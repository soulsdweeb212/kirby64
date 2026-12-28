#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern s32 D_800DE350[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E98E0[];
void func_800A7678(s32);
void func_800B2340(f32 *, s32, s32);
void func_800B26D8(f32 *, s32, s32);
void func_800BBFE0(f32);
void func_801696F0_ovl5(s32 arg0);
s32 func_8016BD24_ovl5(s32);

void func_80169A98_ovl5(s32 arg0) {
    s32 temp_a3;
    f32 sp30[3];
    f32 sp24[3];
    s32 temp_a2;
    s32 var_a1;

    temp_a2 = D_800E0D50[*D_8004A7C4];
    temp_a3 = *(s32 *)((u8 *)D_800DE350[temp_a2] + 0x3C);
    var_a1 = D_800E98E0[*D_8004A7C4];
    if (var_a1 == 0) {
        func_800B2340(sp30, temp_a3, temp_a2);
        D_800E25D0[*D_8004A7C4] = sp30[0];
        D_800E2790[*D_8004A7C4] = sp30[1] - 5.0f;
        D_800E2950[*D_8004A7C4] = sp30[2];
        func_800B26D8(sp24, temp_a3, D_800E0D50[*D_8004A7C4]);
        D_800E41D0[*D_8004A7C4] = sp24[1] + D_800E17D0[*D_8004A7C4];
        var_a1 = D_800E98E0[*D_8004A7C4];
    }
    if (var_a1 > 0) {
        func_800BBFE0(-1.0f);
        if (D_800D6E50 > 0.0f) {
            func_800A7678(0xD9);
        }
        func_8016BD24_ovl5(1);
    }
    func_801696F0_ovl5(arg0);
}
