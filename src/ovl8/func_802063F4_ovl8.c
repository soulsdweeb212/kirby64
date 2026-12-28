#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9C60[];
extern s32 D_800EA1A0[];
extern s32 D_800EA360[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern s32 D_8021C89C;
extern s32 D_801CC4E4;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_802063AC_ovl8(s32 arg0);
void func_802065B0_ovl8(s32 arg0);
void func_802071AC_ovl8(s32, u8 *);

void func_802063F4_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_802065B0_ovl8;
    func_802071AC_ovl8(arg0, temp_a1);
    D_800EAFA0[*D_8004A7C4] = 0.0f;
    D_800EB160[*D_8004A7C4] = 0.0f;
    D_800EB320[*D_8004A7C4] = *(f32 *)(temp_a1 + 4) + 14.0f;
    D_800EA360[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EADE0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    *(s32 **)(temp_a1 + 0x98) = &D_801CC4E4;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_802063AC_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 6, &D_8021C89C);
}
