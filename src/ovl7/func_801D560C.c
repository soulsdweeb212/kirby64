#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern void func_800A7678(s32);
extern void func_800BBFE0(f32);
extern void func_8016BD24(s32);
extern void func_801696F0(s32);

void func_801D560C(s32 arg0) {
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
    case 1:
    case 2:
        break;
    case 3:
        func_800BBFE0(-1.0f);
        if (D_800D6E50 > 0.0f) {
            func_800A7678(0xD9);
        }
        func_8016BD24(1);
        break;
    }
    func_801696F0(arg0);
}
