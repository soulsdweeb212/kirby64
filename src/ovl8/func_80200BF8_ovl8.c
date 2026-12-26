#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

void func_80200BF8_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    u8 *temp_v0;

    temp_v0 = D_800E1B50[*D_8004A7C4];
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        D_800E5F90[*D_8004A7C4] = (*(s32 *)((u8 *)(temp_v0) + 0x2C));
        D_800E6BD0[*D_8004A7C4] = (*(f32 *)((u8 *)(temp_v0) + 0x28));
        D_800E2790[*D_8004A7C4] = (*(f32 *)((u8 *)(temp_v0) + 4));
    }
}
