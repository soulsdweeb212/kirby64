#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_801CB4DC;
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_801ACF84(s32);
void func_801ACF5C(s32);
extern f32 D_8021DDD0;

void func_80214A00_ovl8(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801ACF5C;
    (*(s32 **)(obj + 0x98)) = &D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x1008A, 0x23, 0x10);
    func_800AA018(0x1051E);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 7.0f;
    D_800E3210[*D_8004A7C4] = 11.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = D_8021DDD0;
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
