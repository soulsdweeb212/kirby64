#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern f32 D_8021DD6C;

void func_80212F0C_ovl8(s32 arg0) {
    void *temp_v0;

    func_801A0D74(arg0);
    temp_v0 = (*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10));
    (*(f32 *)((u8 *)(temp_v0) + 0x30)) = (f32) ((*(f32 *)((u8 *)(temp_v0) + 0x30)) + D_8021DD6C);
    func_8019F3B0();
}
