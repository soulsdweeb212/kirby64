#include "common.h"

void func_8001B4AC(float mf[4][4], float x, float y, float z) {
    int i, j;
    mf[0][0] = x;
    mf[1][1] = y;
    mf[2][2] = z;
    mf[3][3] = 1.0f;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i != j) mf[i][j] = 0.0f;
        }
    }
}
