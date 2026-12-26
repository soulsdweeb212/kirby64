#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
void func_800A7678(s32);
void func_800A9EA4(s32);
void func_800AFA14(void);

extern s32 D_801CD144;

void func_801C0AB0(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(obj + 0x98) = &D_801CD144;
    if (D_800E8920[*D_8004A7C4] == 1) {
        func_800A7678(0x119);
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 1;
    func_800A9EA4(0x10609);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (D_800EA6E0[*D_8004A7C4] * 4.0f);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 4.0f;
    D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * 10.0f;
    D_800E3750[*D_8004A7C4] = -0.65f;
    D_800E3C90[*D_8004A7C4] = 12.0f;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -0.1f;
        D_800E3210[*D_8004A7C4] *= 0.5f;
        D_800E3750[*D_8004A7C4] *= 0.5f;
    }
    D_800EA6E0[*D_8004A7C4] *= 0.8f;
    func_800AFA14();
}
