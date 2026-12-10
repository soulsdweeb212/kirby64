#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
void func_800A9760(s32);

void func_80217FA4_ovl8(s32 arg0) {
    func_800A9760(0x10009);
    (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10))) + 0x30)) = 0.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10))) + 0x38)) = 0.0f;
}
