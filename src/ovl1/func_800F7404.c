#include "common.h"

extern u8 D_800D6CD0[2][32];
extern u32 D_800D6D10[];

void func_800F7404(s32 n) {
    s32 r, j;
    for (r = 0; r < 2; r++) {
        u32 w = D_800D6D10[n * 2 + r];
        for (j = 0; j < 32; j++) {
            D_800D6CD0[r][j] = w & 1;
            w >>= 1;
        }
    }
}

