#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];

void func_801A3618(void *arg0) {
    (*(f32 *)((u8 *)(arg0) + 0)) = (f32) D_800E25D0[*D_8004A7C4];
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) D_800E2790[*D_8004A7C4];
    (*(f32 *)((u8 *)(arg0) + 8)) = (f32) D_800E2950[*D_8004A7C4];
    (*(f32 *)((u8 *)(arg0) + 0xC)) = (f32) D_800E2B10[*D_8004A7C4];
    (*(f32 *)((u8 *)(arg0) + 0x10)) = (f32) D_800E2CD0[*D_8004A7C4];
    (*(f32 *)((u8 *)(arg0) + 0x14)) = (f32) D_800E2E90[*D_8004A7C4];
}
