#include "common.h"

extern s32 D_8018E478[][82];
extern f32 D_800E2950[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
s32 func_80172B10(void);
s32 func_8016FF88(s32);

void func_8016FFE8(s32 a, s32 b, f32 v) {
    D_800E2950[D_8018E478[a][b]] = D_800E2950[D_8018E478[a][b]] + v;
    if (func_8016FF88(func_80172B10()) != 0) {
        if (D_800EA520[D_8018E478[a][b]] != 0x29A) {
            D_800EA6E0[D_800EA520[D_8018E478[a][b]]] = v;
        }
    }
}
