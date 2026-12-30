#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800E9AA0[];

void func_802079F4_ovl8(f32 arg0, u8 arg1) {
    u8 *obj = D_800E1B50[*D_8004A7C4];

    if (obj[0x3C] != 0) {
        if (obj[0x3C] < arg1) {
            if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                D_800E9020[*D_8004A7C4] -= (arg0 * 3.1415927f) / 180.0f;
            } else {
                D_800E9020[*D_8004A7C4] += (arg0 * 3.1415927f) / 180.0f;
            }
        } else {
            obj[0x3C] = 0;
            D_800E9020[*D_8004A7C4] = 0.0f;
            D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
            D_800E9AA0[*D_8004A7C4] ^= 1;
            return;
        }
        obj[0x3C]++;
    }
}
