#include "common.h"

extern s32 D_8018E030[];
extern f32 D_800EA6E0[];

s32 func_801613C0(s32 a0, s32 a1) {
    if (D_800EA6E0[D_8018E030[a0]] < D_800EA6E0[D_8018E030[a1]]) return a0;
    return a1;
}

void func_80161424(void) {
}
