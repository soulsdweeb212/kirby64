#include "common.h"

void pad_801D3414(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern s32 D_8021BB30;
void func_800A447C(s32, s32, void *);
void func_80198880(void *);
void func_801A0D50(void *);
void func_801D3618_ovl8(s32 arg0);
void func_801D3698_ovl8(s32 arg0);

extern s32 D_801C324C;
extern s32 D_801C8038;
extern s32 D_8021BB14;

void func_801D3414_ovl8(s32 arg0) {
    u8 *temp_s0;

    temp_s0 = D_800E1B50[*D_8004A7C4];
    func_80198880(&D_801C324C);
    (*(s8 *)((u8 *)(temp_s0) + 0x39)) = -1;
    D_800DF150[*D_8004A7C4] = func_801D3698_ovl8;
    D_800E8920[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8038;
    func_801A0D50(func_801D3618_ovl8);
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E98E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800EAC20[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 7, &D_8021BB14);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021BB30);
    goto loop_1;
}
