#include "common.h"

#define FTOFIX32(x) (long)((x) * (float)0x00010000)
void func_80030B10(float mf[4][4], s32 *m)
{
    int i, j;
    int e1, e2;
    int *ai, *af;

    ai = m;
    af = m + 8;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 2; j++) {
            e1 = FTOFIX32(mf[i][j * 2]);
            e2 = FTOFIX32(mf[i][j * 2 + 1]);
            *(ai++) = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff);
            *(af++) = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff);
        }
}
