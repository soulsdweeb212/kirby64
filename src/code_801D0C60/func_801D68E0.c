#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern s32 D_800EC2E0[];
extern s32 D_801CA980[];
extern f32 D_801DB1C0;
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800A9760(s32);
extern void func_800AFA14(void);
extern void func_800B4954(void);
extern void func_800B531C(void);
extern void func_800BB468(s32, s32);
extern void func_800BBFE0(f32);
extern void func_801D6B20(void);
extern void func_8016BBD0(void);
extern void func_801A32EC(void *);

void func_801D68E0(s32 arg0) {
    if (!(D_800EA520[*D_8004A7C4] & 0xFF)) {
        func_800A9760(0x20007);
    }
    D_800DF150[*D_8004A7C4] = func_801D6B20;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EC2E0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0();
    if (1.0f == D_800E6A10[D_800E0D50[*D_8004A7C4]]) {
        D_800E64D0[*D_8004A7C4] = -4.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = 4.0f;
    }
    D_800E3210[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = D_801DB1C0;
    D_800E3C90[*D_8004A7C4] = 14.0f;
    func_800BBFE0(-1.0f);
    if (D_800D6E50 > 0.0f) {
        func_800A7678(0xD9);
        func_800BB468(0, 0);
    }
    func_8000B6BC(1);
    D_800DEF90[*D_8004A7C4] = func_800B531C;
    func_801A32EC(D_801CA980);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 1;
    func_800AFA14();
}
