#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern s32 D_8021BBF4;
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A447C(s32, s32, void *);
void func_800B33F4(void);
void func_800B7674(void);
void func_800F8E6C(s32);
void func_8019BB58(void);
void func_801A0D50(void *);
void func_801D69D8_ovl8(s32 arg0);
void func_801D6A94_ovl8(s32 arg0);

extern s32 D_8021BBF0;
extern f32 D_8021CED0;
extern f32 D_8021CED4;
extern f32 D_8021CED8;

void func_801D66A0_ovl8(s32 arg0) {
    f32 temp;

    D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    D_800EAC20[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EADE0[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    func_8019BB58();
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E64D0[*D_8004A7C4] = D_8021CED0;
    func_800F8E6C(arg0);
    func_800B33F4();
    while (D_800E17D0[*D_8004A7C4] >= D_8021CED4) {
        D_800E17D0[*D_8004A7C4] -= D_8021CED4;
    }
    while (D_800E17D0[*D_8004A7C4] < 0.0f) {
        D_800E17D0[*D_8004A7C4] += D_8021CED4;
    }
    D_800EA6E0[*D_8004A7C4] = D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + D_8021CED8;
    D_800E25D0[*D_8004A7C4] += func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * 200.0f;
    D_800E2950[*D_8004A7C4] += func_80035810(D_800EA6E0[*D_8004A7C4]) * 200.0f;
    D_800DEF90[*D_8004A7C4] = func_800B7674;
    D_800E8E60[*D_8004A7C4] = 1;
    D_800DF150[*D_8004A7C4] = func_801D6A94_ovl8;
    func_801A0D50(func_801D69D8_ovl8);
    func_800A447C(D_800E7880[*D_8004A7C4], 1, &D_8021BBF0);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021BBF4);
    }
}
