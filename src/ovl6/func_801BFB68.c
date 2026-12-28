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
extern u32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
void func_800A7678(s32);
void func_800AFA14(void);
void func_8019B164(void);
extern s32 D_801CD0B4;
extern s32 D_801CD0D8;
extern f32 D_801CE5F8;
extern f32 D_801CE5FC;
extern f32 D_801CE600;

void func_801BFB68(s32 arg0) {
    f32 var_fv1;
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    if (D_800E9FE0[*D_8004A7C4] < 2) {
        *(s32 **)(p + 0x98) = &D_801CD0B4;
    } else {
        *(s32 **)(p + 0x98) = &D_801CD0D8;
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        func_800A7678(0x119);
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4]++;
    func_8019B164();
    D_800E6A10[*D_8004A7C4] *= -1.0f;
    if (D_800E64D0[0] < 0.0f) {
        var_fv1 = -D_800E64D0[0];
    } else {
        var_fv1 = D_800E64D0[0];
    }
    if (var_fv1 >= 5.0f) {
        D_800EA6E0[*D_8004A7C4] = D_801CE5F8;
    } else {
        D_800EA6E0[*D_8004A7C4] = D_801CE5FC;
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (2.0f * (D_800EA6E0[*D_8004A7C4] * 4.0f));
    D_800E6690[*D_8004A7C4] = 0;
    D_800E6850[*D_8004A7C4] = 8.0f;
    D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * 10.0f;
    D_800E3750[*D_8004A7C4] = D_801CE600;
    D_800E3C90[*D_8004A7C4] = 12.0f;
    D_800E9E20[*D_8004A7C4] = 0x3C;
    func_800AFA14();
}
