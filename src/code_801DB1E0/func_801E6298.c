#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern f32 D_800E7B20[], D_800EB160[], D_800EA6E0[];
extern s32 D_800EA360[], D_800EA520[];

void func_801E6298(s32 arg0) {
    f32 d;

    if (D_800EA360[*D_8004A7C4] == 0) {
        D_800EA360[*D_8004A7C4] = 1;
        D_800EA360[D_800EA520[*D_8004A7C4]]--;
        d = D_800EB160[*D_8004A7C4] - D_800E7B20[*D_8004A7C4];
        if (d < 1.0f) {
            d *= 2.0f;
        }
        if (D_800E7880[*D_8004A7C4] == 6 || D_800E7880[*D_8004A7C4] == 7) {
            D_800EA6E0[D_800EA520[*D_8004A7C4]] -= d;
        }
        D_800EA6E0[D_800EA520[*D_8004A7C4]] -= d;
        if (D_800EA6E0[D_800EA520[*D_8004A7C4]] < 0.0f) {
            D_800EA6E0[D_800EA520[*D_8004A7C4]] = 0.0f;
        }
    }
}
