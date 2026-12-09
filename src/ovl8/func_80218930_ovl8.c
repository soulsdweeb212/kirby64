#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];

void func_80218930_ovl8(s32 arg0) {
    u8 *temp_v0;

    temp_v0 = D_800E1B50[*D_8004A7C4];
    if ((*(u8 *)((u8 *)(temp_v0) + 0x3C)) == 0) {
        (*(u8 *)((u8 *)(temp_v0) + 0x3C)) = 1U;
        D_800E9E20[*D_8004A7C4] = 1;
    }
}
