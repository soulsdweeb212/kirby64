#include "common.h"

s32 func_8015F4C4(s32, s32);
extern f32 D_800E25D0[];
extern s32 D_8018E030[];
extern s32 D_8018E050[];

s32 func_8015F300(s32 arg0, s32 arg1) {
    s32 count;
    s32 i;
    s32 ahead;

    if (D_800E25D0[D_8018E050[arg1]] < D_800E25D0[D_8018E030[arg0]]) {
        ahead = 1;
    } else {
        ahead = 0;
    }
    count = 0;
    for (i = 0; i < 4; i++) {
        if (i != arg0) {
            if (ahead) {
                if ((D_800E25D0[D_8018E030[i]] < D_800E25D0[D_8018E030[arg0]] &&
                     D_800E25D0[D_8018E050[arg1]] < D_800E25D0[D_8018E030[i]]) ||
                    func_8015F4C4(i, arg1) == 2) {
                    count++;
                }
            } else {
                if ((D_800E25D0[D_8018E030[arg0]] < D_800E25D0[D_8018E030[i]] &&
                     D_800E25D0[D_8018E030[i]] < D_800E25D0[D_8018E050[arg1]]) ||
                    func_8015F4C4(i, arg1) == 2) {
                    count++;
                }
            }
        }
    }
    return count;
}
