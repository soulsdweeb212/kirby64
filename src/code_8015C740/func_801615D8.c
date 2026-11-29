#include "common.h"

extern s32 D_8018E030[];
extern f32 D_800E25D0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAA60[];
extern s32 D_800EA520[];

void func_80161610(s32 a0) {
    f32 d = D_800EAA60[D_8018E030[a0]];
    f32 *p = &D_800E25D0[D_8018E030[a0]];
    *p += d;
    if (d < 0.0f) {
        if (*p <= D_800EA6E0[D_8018E030[a0]]) *p = D_800EA6E0[D_8018E030[a0]];
    } else {
        if (D_800EA6E0[D_8018E030[a0]] <= *p) *p = D_800EA6E0[D_8018E030[a0]];
    }
}

void func_801615D8(s32 a0, f32 a1) {
    D_800EA520[D_8018E030[a0]] = 7;
    D_800EAA60[D_8018E030[a0]] = a1;
}

f32 func_8016142C(s32 a0) {
    return (D_800EA6E0[D_8018E030[a0]] - D_800E25D0[D_8018E030[a0]]) * 0.5f;
}
