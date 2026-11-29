#include "common.h"

typedef struct { char p[8]; s32 f8; } T;
extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern T *D_800DFBD0[];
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
extern f32 D_801DB1C4, D_801DB1C8;
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800A8100(s32, s32, s32, s32);
extern void func_800A9760(s32);
extern void func_800AFA14(void);
extern void func_800B4954(void);
extern void func_800B531C(void);
extern void func_800BB468(s32, s32);
extern void func_800BBFE0(f32);
extern void func_801D6F1C(void);
extern void func_8016BBD0(void);
extern void func_801A32EC(void *);

void func_801D6C8C(s32 arg0) {
    s32 sp;
    if (!(D_800EA520[*D_8004A7C4] & 0xFF)) {
        func_800A9760(0x20007);
        sp = D_800DFBD0[*D_8004A7C4]->f8;
    }
    D_800DF150[*D_8004A7C4] = func_801D6F1C;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EC2E0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0();
    func_800A8100(0, 1, 0x20, sp);
    if (1.0f == D_800E6A10[D_800E0D50[*D_8004A7C4]]) {
        D_800E64D0[*D_8004A7C4] = -9.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = 9.0f;
    }
    D_800E3210[*D_8004A7C4] = 20.0f;
    D_800E3750[*D_8004A7C4] = D_801DB1C4;
    D_800E3C90[*D_8004A7C4] = 20.0f;
    func_800BBFE0(-1.0f);
    if (D_800D6E50 > 0.0f) {
        func_800A7678(0xD9);
        func_800BB468(0, 0);
    }
    func_8000B6BC(7);
    D_800E64D0[*D_8004A7C4] *= D_801DB1C8;
    D_800DEF90[*D_8004A7C4] = func_800B531C;
    func_801A32EC(D_801CA980);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 1;
    func_800AFA14();
}
