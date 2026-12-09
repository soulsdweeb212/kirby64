#include "common.h"

extern s32 D_8018E030[];
extern f32 D_800E25D0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAA60[];
extern s32 D_800EA520[];

void func_80161610(s32 a0);

void func_801615D8(s32 a0, f32 a1);

f32 func_8016142C(s32 a0) {
    return (D_800EA6E0[D_8018E030[a0]] - D_800E25D0[D_8018E030[a0]]) * 0.5f;
}
