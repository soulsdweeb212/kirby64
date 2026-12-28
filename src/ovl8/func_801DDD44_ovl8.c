#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9C60[];
extern f32 D_800EB160[];

extern f32 D_8021BDC8[];

void func_801DDD44_ovl8(s32 arg0) {
    if (D_800E9C60[*D_8004A7C4] < 6) {
        D_800EB160[*D_8004A7C4] = D_8021BDC8[D_800E9C60[*D_8004A7C4]];
        D_800E9C60[*D_8004A7C4]++;
    } else {
        D_800E9C60[*D_8004A7C4] = 100;
        D_800EB160[*D_8004A7C4] = 0.0f;
    }
}
