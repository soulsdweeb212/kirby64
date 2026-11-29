#include "common.h"

#define FTOFIX32(x) (long)((x) * (float)0x00010000)

void func_8001B540(s32 *m, f32 x, f32 y, f32 z) {
    long e;

    e = FTOFIX32(x);
    m[0] = e & 0xFFFF0000;
    m[8] = e << 16;
    m[1] = 0;
    m[9] = 0;

    e = FTOFIX32(y);
    m[2] = e >> 16;
    m[10] = e & 0xFFFF;
    m[3] = 0;
    m[11] = 0;

    m[4] = 0;
    m[12] = 0;

    e = FTOFIX32(z);
    m[5] = e & 0xFFFF0000;
    m[13] = e << 16;
    m[6] = 0;
    m[14] = 0;
    m[7] = 1;
    m[15] = 0;
}
