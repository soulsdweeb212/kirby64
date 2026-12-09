#include "common.h"

void func_8015C884(f32 m[4][4], f32 n[4][4], f32 r[4][4]) {
    s32 i, j, k;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            r[i][j] = 0.0f;
            for (k = 0; k < 4; k++) {
                r[i][j] += m[i][k] * n[k][j];
            }
        }
    }
}
