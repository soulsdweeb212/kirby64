#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];

void func_801E0704_ovl16(void) {
    void *temp_v0;

    temp_v0 = (*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 0x74));
    if (temp_v0 != NULL) {
        (*(s8 *)((u8 *)(temp_v0) + 0x54)) = 2;
    }
}
