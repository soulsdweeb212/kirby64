#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern void func_8000B6BC(s32);
extern void func_800A9760(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800B33F4(void);
extern void func_800B4954();
extern void func_800BB468(s32, s32);
extern f32 func_800F9828(void *, s32);
extern void func_801D4778(s32);
extern void func_801D4C1C();
extern void func_8016BBD0(void);

void func_801D4D88(s32 arg0) {
    f32 r;

    if ((D_800EA520[*D_8004A7C4] & 0xFF) == 0) {
        func_800A9760(0x20007);
    }
    D_800DF150[*D_8004A7C4] = func_801D4C1C;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E8920[*D_8004A7C4] = 0;
    func_800BB468(0, 0);
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0();
    r = func_800F9828((void *)*D_8004A7C4, D_800E0D50[*D_8004A7C4]);
    r += D_800E6A10[D_800E0D50[*D_8004A7C4]] * 40.0f;
    D_800E64D0[*D_8004A7C4] = r * 0.25f;
    D_800E3210[*D_8004A7C4] = ((D_800E2790[0] + 20.0f) - (D_800E2790[D_800E0D50[*D_8004A7C4]] + 30.0f)) * -0.25f;
    func_8000B6BC(4);
    func_800B33F4();
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]] + 40.0f;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_801D4778(arg0);
}
