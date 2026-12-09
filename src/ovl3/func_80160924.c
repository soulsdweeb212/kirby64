#include "common.h"

extern s32 D_800EA520[];
extern s32 D_8018E030[];

s32 func_80160924(s32 a) {
    s32 v = D_800EA520[D_8018E030[a]];
    if (v == 0 || v == 1 || v == 2 || v == 3) {
        return 1;
    }
    return 0;
}


