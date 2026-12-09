#include "common.h"

extern s32 D_8018ED18[];
s32 func_80179FA4(s32 a0) {
    s32 n = 0;
    s32 j;
    for (j = 0; j < a0; j++) {
        if (D_8018ED18[a0] == D_8018ED18[j]) n++;
    }
    return n;
}
