#include "common.h"

extern u16 D_80048F20[];
extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];

void func_80213F9C_ovl8(s32 arg0) {
    if ((*(u16 *)((u8 *)(D_80048F20) + 2)) & 0xC000) {
        D_800E9AA0[*D_8004A7C4] = 1;
    }
}
