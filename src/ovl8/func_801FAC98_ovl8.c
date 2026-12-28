#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];

extern s32 D_801C8CFC;
extern s32 D_801C8D44;

void func_801FAC98_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    u8 *temp_v0;

    temp_v0 = D_800E1B50[*D_8004A7C4];
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        if (D_800E9AA0[*D_8004A7C4] != 0) {
            (*(s32 **)((u8 *)(temp_v0) + 0x8C)) = &D_801C8D44;
            return;
        }
        (*(s32 **)((u8 *)(temp_v0) + 0x8C)) = &D_801C8CFC;
    }
}
