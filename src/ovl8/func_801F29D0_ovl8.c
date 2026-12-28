#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];

extern f32 D_8021D8F0;
extern f32 D_8021D8F4;
extern f32 D_8021D8F8;
extern f32 D_8021D8FC;

void func_801F29D0_ovl8(void) {
    s32 v = D_800E9AA0[*D_8004A7C4];
    f32 dir = D_800E6A10[*D_8004A7C4];
    s32 n;

    if (v != 0) {
        n = D_800E9C60[*D_8004A7C4] + v;
        if (n < 180) {
            if (dir == 1.0f) {
                D_800E9020[*D_8004A7C4] -= ((f32) v * D_8021D8F0) / 180.0f;
            } else {
                D_800E9020[*D_8004A7C4] += ((f32) v * D_8021D8F4) / 180.0f;
            }
        } else {
            D_800E9AA0[*D_8004A7C4] = 0;
            D_800E9E20[*D_8004A7C4] = 1;
            if (dir == 1.0f) {
                D_800E17D0[*D_8004A7C4] += D_8021D8F8;
            } else {
                D_800E17D0[*D_8004A7C4] -= D_8021D8FC;
            }
            D_800E9020[*D_8004A7C4] = 0.0f;
            D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        }
        D_800E9C60[*D_8004A7C4] = n;
    }
}
