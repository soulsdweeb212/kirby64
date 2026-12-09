#include "common.h"

extern s32 D_8018E428[];

s32 func_8016CA4C(s32 a) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (i != a && D_8018E428[a] < D_8018E428[i]) r++;
    }
    return r;
}
