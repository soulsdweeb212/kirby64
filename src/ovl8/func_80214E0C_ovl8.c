#include "common.h"

extern s32 *D_8004A7C4;
void func_800B1900(u16);

void func_80214E0C_ovl8(s32 arg0) {
    func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
