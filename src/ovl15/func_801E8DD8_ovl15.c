#include "common.h"

s32 func_80018A44();
void func_800A9864(s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E2950[];
extern f32 D_800E2E90[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];

void func_801E8DD8_ovl15(s32 arg0) {
    s32 i;

    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_800A9864(0x100B7, 0x23, 0x10);
    D_800E2E90[*D_8004A7C4] = 10.0f;
    i = *D_8004A7C4 * 4;
    *(f32 *)((u8 *)D_800E2950 + i) = *(f32 *)((u8 *)D_800E2E90 + i);
    D_800E9E20[*D_8004A7C4] = func_80018A44(5, i, D_800E2E90);
    D_800DDC50[*D_8004A7C4] = 0;
}
