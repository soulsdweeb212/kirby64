#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_80111550(s32);
s32 func_80111C88(void *, s32);

s32 func_801A0464(void) {
    u8 *sp1C;
    s32 temp_a0;

    temp_a0 = *D_8004A7C4;
    sp1C = D_800E1B50[temp_a0];
    func_80111550(temp_a0);
    return func_80111C88((*(void **)((u8 *)(sp1C) + 0x8C)), *D_8004A7C4);
}
