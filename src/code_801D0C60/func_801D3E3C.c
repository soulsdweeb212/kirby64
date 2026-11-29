#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[], *D_800DF150[];
extern s32 D_800E0D50[], D_800E8E60[], D_800EA520[];
extern f32 D_800E17D0[], D_800E3050[], D_800E3210[], D_800E3750[], D_800E4550[], D_800E4710[], D_800E48D0[], D_800E6A10[];
extern f32 D_801DB160;
extern void func_800B7560(void), func_801D4038(void);
extern void func_800AA018(s32), func_8000B6BC(s32), func_800B33F4(void), func_800AFA14(void);
void func_801D3E3C(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800E8E60[*D_8004A7C4] = 1;
    D_800DF150[*D_8004A7C4] = func_801D4038;
    D_800E6A10[*D_8004A7C4] = -1.0f;
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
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
    D_800E3050[*D_8004A7C4] = -10.0f;
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = D_801DB160;
    func_8000B6BC(0x55);
    func_800B33F4();
    func_800AFA14();
}
