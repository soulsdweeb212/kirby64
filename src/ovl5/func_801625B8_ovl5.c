#include "common.h"

extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

s32 func_800A4270(s32 *);                   /* extern */
s32 func_800AEC08(s32, s32, s32, void *); /* extern */
extern s32 D_80196FF0;

void func_801625B8_ovl5(void *arg0) {
    s32 temp_v0;

    temp_v0 = func_800AEC08(0x15, 0x3C, 0x50, arg0);
    if (temp_v0 == -1) {
        func_800A4270(&D_80196FF0);
        return;
    }
    D_800E25D0[temp_v0] = (*(f32 *)((u8 *)(arg0) + 0));
    D_800E2790[temp_v0] = (*(f32 *)((u8 *)(arg0) + 4));
    D_800E2950[temp_v0] = (*(f32 *)((u8 *)(arg0) + 8));
    D_800DDC50[temp_v0] = 3;
}
