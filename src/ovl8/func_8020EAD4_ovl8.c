#include "common.h"

extern s32 *D_8004A7C4;
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_801A0C70(void);

extern s32 D_801C9544;

void func_8020EAD4_ovl8(void *arg0) {
    void *temp_v0;

    func_80111550(*D_8004A7C4);
    temp_v0 = func_80111C88(&D_801C9544, *D_8004A7C4);
    (*(s32 *)((u8 *)((*(void **)((u8 *)(temp_v0) + 0x24))) + 8)) = (s32) (*(s32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x10))) + 8))) + 0x10));
    (*(s32 *)((u8 *)((*(void **)((u8 *)(temp_v0) + 0x24))) + 0x30)) = (s32) (*(s32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x10))) + 8))) + 8))) + 0x10));
    func_80111ECC((s32) temp_v0);
    func_801A0C70();
}
