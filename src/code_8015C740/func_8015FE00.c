#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern u8 D_8018E22E[][12];
extern s32 D_8018E050[];
extern s32 D_8018E030[];
s32 func_801612D0(s32, s32);

s32 func_8015FE00(s32 arg0) {
    s32 sp2C;
    s32 i;
    u8 sp24[4];

    sp2C = D_8018E050[D_8018E22E[arg0][0]];
    for (i = 0; i < 4; i++) {
        if (arg0 != i && func_801612D0(arg0, i) != 0) {
            sp24[i] = 1;
        } else {
            sp24[i] = 0;
        }
    }
    if (D_800E25D0[sp2C] < D_800E25D0[*D_8004A7C4]) {
        for (i = 0; i < 4; i++) {
            if (sp24[i] != 0 && D_800E25D0[D_8018E030[i]] < D_800E25D0[*D_8004A7C4]) return 1;
        }
    } else {
        for (i = 0; i < 4; i++) {
            if (sp24[i] != 0 && D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E030[i]]) return 1;
        }
    }
    return 0;
}
