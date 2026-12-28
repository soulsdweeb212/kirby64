#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_800A7678(s32);
void func_800AFA14(void);
void func_8019B164(void);
extern s32 D_801CD360;
extern f32 D_801CE254;
extern f32 D_801CE258;

void func_801AFAB0(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(obj + 0x98) = &D_801CD360;
    D_800E8920[*D_8004A7C4] = 0;
    func_8019B164();
    func_800A7678(0x22);
    D_800E6A10[*D_8004A7C4] *= -1.0f;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 2.0f;
        D_800E3210[*D_8004A7C4] = 8.0f;
        D_800E3750[*D_8004A7C4] = D_801CE254;
        D_800E3C90[*D_8004A7C4] = 8.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 4.0f;
        D_800E3210[*D_8004A7C4] = 10.0f;
        D_800E3750[*D_8004A7C4] = D_801CE258;
        D_800E3C90[*D_8004A7C4] = 10.0f;
    }
    if (D_800E2790[*D_8004A7C4] < D_800E2790[0]) {
        D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4] * 0.5f;
        D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
    }
    func_800AFA14();
}
