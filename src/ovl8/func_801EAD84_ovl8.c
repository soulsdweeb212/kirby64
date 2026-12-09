#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 *D_800DFBD0[];

extern f32 D_8021D1C0;

void func_801EAD84_ovl8(s32 arg0) {
    (*(f32 *)((u8 *)((*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 4))) + 0x38)) = (f32) D_8021D1C0;
    D_800DDC50[*D_8004A7C4] = 0;
}
