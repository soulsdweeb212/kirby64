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
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
void func_800A7678(s32);
void func_800A9EA4(s32);
void func_800AFA14(void);

extern s32 D_801CD1F8;
extern f32 D_801CE6C0;
extern f32 D_801CE6C4;
extern f32 D_801CE6C8;

void func_801C1830(s32 arg0) {
    s32 idx = *D_8004A7C4 * 4;
    u8 *p = *(u8 **)((u8 *)D_800E1B50 + idx);

    *(s32 *)((u8 *)D_800DDFD0 + idx) = 0;
    *(s32 **)(p + 0x98) = &D_801CD1F8;
    if (D_800E8920[*D_8004A7C4] == 1) {
        func_800A7678(0x119);
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 1;
    if (D_800EA6E0[*D_8004A7C4] < 1.0f) {
        func_800A7678(0x119);
    }
    func_800A9EA4(0x10609);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801CE6C0;
    D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * 10.0f;
    D_800E3750[*D_8004A7C4] = D_801CE6C4;
    D_800E3C90[*D_8004A7C4] = 12.0f;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E3210[*D_8004A7C4] *= 0.5f;
        D_800E3750[*D_8004A7C4] *= 0.5f;
        D_800E3C90[*D_8004A7C4] *= 0.5f;
    }
    D_800EA6E0[*D_8004A7C4] *= D_801CE6C8;
    func_800AFA14();
}
