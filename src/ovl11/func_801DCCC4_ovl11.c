#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DE350[];
extern s32 D_800E9AA0[];

void func_801DCCC4_ovl11(void) {
    void *temp_v0;

    temp_v0 = (*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10));
    if (D_800D7098[3] != 1) {
        D_800D7098[3] = 1;
    }
    if (D_800E9AA0[*D_8004A7C4] != 0) {
        (*(f32 *)((u8 *)(temp_v0) + 0x30)) += 0.13962634f;
    }
    while ((*(f32 *)((u8 *)(temp_v0) + 0x30)) >= 6.2831855f) {
        (*(f32 *)((u8 *)(temp_v0) + 0x30)) -= 6.2831855f;
    }
}
