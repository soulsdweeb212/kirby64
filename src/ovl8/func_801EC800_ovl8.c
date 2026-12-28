#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B7514(void);
void func_8019BB58(void);
void func_801A3280(void);

void func_801EC800_ovl8(s32 arg0) {
    f32 sp24;

    func_801A3280();
    func_8019BB58();
    D_800E8E60[*D_8004A7C4] = 1;
    D_800DEF90[*D_8004A7C4] = func_800B7514;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_800E4010[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E41D0[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = D_800E4390[*D_8004A7C4];
    func_800AA018(0x10211);
    D_800E3210[*D_8004A7C4] = func_8002D6E0(D_800E4010[*D_8004A7C4]) * -1.0f;
    sp24 = func_80035810(D_800E4010[*D_8004A7C4]);
    D_800E3050[*D_8004A7C4] = func_8002D6E0(D_800E41D0[*D_8004A7C4]) * sp24;
    D_800E33D0[*D_8004A7C4] = func_80035810(D_800E41D0[*D_8004A7C4]) * sp24;
    func_800AFA14();
}
