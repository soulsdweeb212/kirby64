#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70A0;
extern u8 D_800E7880[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];

s32 func_801ACD48(s32, s32);                /* extern */

void func_801DCC48_ovl11(void) {
    s32 *temp_a0;
    s32 temp_v0;

    temp_v0 = func_801ACD48(0x28, 0);
    if (temp_v0 != 0) {
        D_800E98E0[temp_v0] = (s32) D_800E7880[*D_8004A7C4];
        temp_a0 = &D_800E9560[*D_8004A7C4];
        *temp_a0 += 1;
        D_800D70A0 = 1;
    }
}
