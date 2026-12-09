#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 *D_800DFBD0[];

void func_801EAD38_ovl8(s32 arg0) {
    (*(f32 *)((u8 *)((*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 4))) + 0x38)) = 0.0f;
    D_800DDC50[*D_8004A7C4] = 0;
}
