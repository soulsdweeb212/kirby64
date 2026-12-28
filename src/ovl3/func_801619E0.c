#include "common.h"

extern s32 D_800DE350[];
extern f32 D_800E25D0[];
extern s32 D_8018E050[];
f32 func_8002D6E0(f32);

f32 func_801619E0(s32 a0) {
    return D_800E25D0[D_8018E050[a0]] + (func_8002D6E0(*(f32 *)((u8 *)(*(void **)((u8 *)(*(void **)((u8 *)(D_800DE350[D_8018E050[a0]]) + 0x3C)) + 0x10)) + 0x38)) * 50.0f);
}
