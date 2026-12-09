#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern f32 D_800EADE0[];
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800A9760(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800AFA14(void);
extern void func_800B33F4(void);
extern void func_800B4954(void);
extern void func_800B531C(void);
extern void func_801D59F0(void);
extern void func_8016BBD0(void);
extern void func_8016BC00(void);

void func_801D57E0(s32 arg0) {
    func_800A7678(0x1E9);
    if (!(D_800EA520[*D_8004A7C4] & 0xFF)) {
        func_800A9760(0x20007);
    }
    D_800DF150[*D_8004A7C4] = func_801D59F0;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0();
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E98E0[*D_8004A7C4] = 2;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    D_800E64D0[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] = 10.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    func_8016BC00();
    while (D_800E98E0[*D_8004A7C4] == 2) {
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 3;
    D_800E8920[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = func_800B531C;
    func_800B33F4();
    func_800AFA14();
}
