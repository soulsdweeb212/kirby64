#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern u8 D_801CB4DC[];
extern f32 D_8022BC70;
extern f32 D_8022BC74;

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_801ACF5C(void);
void func_801ACF84(s32);

void func_80225C00_ovl18(s32 arg0) {
    u8 *o = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801ACF5C;
    *(u8 **)(o + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x100A2, 0x23, 0x10);
    func_800AA018(0x10560);
    D_800E4550[*D_8004A7C4] = D_800E4550[D_800E0D50[*D_8004A7C4]];
    D_800E4710[*D_8004A7C4] = D_800E4710[D_800E0D50[*D_8004A7C4]];
    D_800E48D0[*D_8004A7C4] = D_800E48D0[D_800E0D50[*D_8004A7C4]];
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8022BC70;
    D_800E3210[*D_8004A7C4] = -1.0f;
    D_800E3750[*D_8004A7C4] = D_8022BC74;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
