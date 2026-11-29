#include "common.h"

void func_800340D0(f32 m[4][4], f32 n[4][4], f32 r[4][4]) {
    s32 i, j, k;
    f32 temp[4][4];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            temp[i][j] = 0.0f;
            for (k = 0; k < 4; k++) {
                temp[i][j] += m[i][k] * n[k][j];
            }
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            r[i][j] = temp[i][j];
        }
    }
}
