#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70A4;
extern s32 D_800DE350[];
extern u8 D_800E7880[];
extern s32 D_800E9AA0[];

extern f32 D_801E2D78;

void func_801DCD70_ovl11(void) {
    void *temp_v0;

    temp_v0 = (*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10));
    if ((*(f32 *)((u8 *)(temp_v0) + 0x30)) <= D_801E2D78) {
        (*(f32 *)((u8 *)(temp_v0) + 0x30)) = 0.0f;
        D_800E9AA0[*D_8004A7C4] = 0;
        if (D_800E7880[*D_8004A7C4] == 1) {
            D_800D70A4 = 0;
        }
    }
}
