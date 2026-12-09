#include "common.h"

extern u8 D_8018E1E0[];

s32 func_80164914(s32 a) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (i != a && D_8018E1E0[a] < D_8018E1E0[i]) r++;
    }
    return r;
}
