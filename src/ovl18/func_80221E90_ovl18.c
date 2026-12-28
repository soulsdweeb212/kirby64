#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern void *D_800DF150[];
extern u32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EADE0[];
extern s32 D_800EBBE0[];
extern u8 D_801CB4DC[];
void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800B33F4(void);
void func_8019D958(u16);
void func_801ACF84(s32);
void func_80222168_ovl18(void *);

void func_80221E90_ovl18(s32 arg0) {
    u32 temp_a3;

    D_800E48D0[*D_8004A7C4] = 2.0f;
    D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800E48D0[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_80222168_ovl18;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    temp_a3 = D_800E0D50[*D_8004A7C4];
    if ((D_800DD710[temp_a3] == -1) || (*D_8004A7C4 != D_800EBBE0[temp_a3])) {
        func_8019D958(*D_8004A7C4);
    }
    D_800E6A10[*D_8004A7C4] = D_800E6A10[temp_a3];
    D_800EA6E0[*D_8004A7C4] = D_800EADE0[temp_a3];
    D_800E5F90[*D_8004A7C4] = D_800E5F90[temp_a3];
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[temp_a3];
    func_800B33F4();
    func_800A9864(0x10089, 0x23, 0x10);
    func_800AA018(0x1051C);
    D_800E64D0[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * 30.0f;
    D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * 30.0f;
    func_8000B6BC(1);
    D_800E64D0[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * 6.0f;
    D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * 6.0f;
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
