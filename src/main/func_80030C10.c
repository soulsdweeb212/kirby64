#include "common.h"

void func_80030C10(float mf[4][4]) {
    int r, c;
    for (r = 0; r < 4; r++)
        for (c = 0; c < 4; c++)
            if (r == c) mf[r][c] = 1.0;
            else mf[r][c] = 0.0;
}
