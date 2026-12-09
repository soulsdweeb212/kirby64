#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800EA520[];
extern f32 D_800EB320[];
extern f32 D_801DB148;
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);
extern void func_800AFA14(void);
extern void func_800B8020(void);
extern void func_801D34C0(void);

void func_801D329C(s32 arg0) {
    f32 *p;
    f32 dt;
    s32 v;
    D_800DF150[*D_8004A7C4] = func_801D34C0;
    D_800DEF90[*D_8004A7C4] = func_800B8020;
    D_800E5F90[*D_8004A7C4] = D_800E5F90[0];
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[0];
    D_800EB320[*D_8004A7C4] = 1.0f;
    v = D_800EA520[*D_8004A7C4];
    switch (v) {
    case 0:
        func_800AA018(0x105F9);
        func_800AA018(0x105FA);
        break;
    case 1:
        func_800AA018(0x10601);
        break;
    case 2:
        func_800AA018(0x105EF);
        break;
    }
    D_800E3210[*D_8004A7C4] = 10.0f;
    D_800E3750[*D_8004A7C4] = -0.25f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    if (D_800EB320[*D_8004A7C4] > 0.0f) {
        dt = D_801DB148;
        do {
            func_8000B6BC(1);
            D_800EB320[*D_8004A7C4] -= dt;
        } while (D_800EB320[*D_8004A7C4] > 0.0f);
    }
    p = &D_800EB320[*D_8004A7C4];
    *p = 0.0f;
    func_800AFA14();
}
