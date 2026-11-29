#include "common.h"

void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B3520(void);
void func_801D3DB4(void);
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern s32 D_800EC120[];

void func_801D3BA8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801D3DB4;
    switch (D_800EA520[*D_8004A7C4]) {
    case 0:
        D_800E4550[*D_8004A7C4] = 1.5f;
        D_800E4710[*D_8004A7C4] = 1.5f;
        D_800E48D0[*D_8004A7C4] = 1.5f;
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
    D_800E98E0[*D_8004A7C4] = 0;
    D_800EC120[*D_8004A7C4] = D_800EC120[D_800E0D50[*D_8004A7C4]];
    D_800E3210[*D_8004A7C4] = 13.5f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E64D0[*D_8004A7C4] = (D_800E25D0[D_800EC120[*D_8004A7C4]] - D_800E25D0[*D_8004A7C4]) / 40.0f;
    func_8000B6BC(0x28);
    D_800E98E0[*D_8004A7C4] = 1;
    func_800B3520();
    func_800AFA14();
}
