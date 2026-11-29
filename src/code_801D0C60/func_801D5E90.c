#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern s32 D_800DDC50[];
extern s32 D_800E0D50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern void func_8016BD24(s32);
extern void func_801696F0(s32);

void func_801D5E90(s32 arg0) {
    if (D_800DDC50[D_800E0D50[*D_8004A7C4]] == 0xE) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_8016BD24(1);
        } else {
            func_8016BD24(0);
        }
        return;
    }
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
        if (D_800D6E50 <= 0.0f) {
            func_8016BD24(0);
        }
        break;
    case 1:
    case 2:
        break;
    case 3:
        func_8016BD24(0);
        break;
    }
    func_801696F0(arg0);
}
