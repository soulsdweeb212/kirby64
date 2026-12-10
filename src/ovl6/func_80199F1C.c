#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];

void func_80199F1C(s32 arg0) {
    u8 *temp_v0;

    temp_v0 = D_800E1B50[*D_8004A7C4];
    if ((*(u8 *)((u8 *)(temp_v0) + 0x3C)) == 0) {
        (*(u8 *)((u8 *)(temp_v0) + 0x3C)) = 1U;
    }
}
