#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_800E1D10[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern u8 D_8012E7C0[];

s32 func_801632B8_ovl5(s32);               /* extern */

void func_80188078_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    s32 temp_v0;

    if ((arg1 == 0) && (arg2 != 0.0f)) {
        temp_v0 = func_801632B8_ovl5(9);
        D_800E98E0[temp_v0] = (*(s32 *)((u8 *)(D_8012E7C0) + 0x58));
        D_800E9AA0[temp_v0] = (s32) (*(u16 *)((u8 *)(D_8012E7C0) + 0x5C));
        D_800E1D10[temp_v0] = (*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 0x38));
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x58)) = 0;
        (*(u16 *)((u8 *)(D_8012E7C0) + 0x5C)) = 0U;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 0x38))) + 0x54)) = 2;
    }
}
