#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_801A0C70(void);

extern s32 D_801C8F14;

void func_801FD93C_ovl8(void) {
    s32 sp1C;
    s32 temp_a0;
    void *temp_v0;

    temp_a0 = *D_8004A7C4;
    sp1C = (*(s32 *)((u8 *)(D_800DFBD0[temp_a0]) + 0x10));
    func_80111550(temp_a0);
    temp_v0 = func_80111C88(&D_801C8F14, *D_8004A7C4);
    (*(s32 *)((u8 *)((*(void **)((u8 *)(temp_v0) + 0x24))) + 8)) = sp1C;
    func_80111ECC((s32) temp_v0);
    func_801A0C70();
}
