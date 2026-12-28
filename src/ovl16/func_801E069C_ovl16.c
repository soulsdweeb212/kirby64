#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_800EA1A0[];

void func_801E069C_ovl16(void) {
    void *temp_v0;

    temp_v0 = (*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 0x78));
    if (temp_v0 != NULL) {
        if (D_800EA1A0[*D_8004A7C4] <= 0) {
            (*(f32 *)((u8 *)(temp_v0) + 0x44)) = 0.0f;
            return;
        }
        (*(f32 *)((u8 *)(temp_v0) + 0x44)) = D_800EA1A0[*D_8004A7C4] * 0.1f;
    }
}
