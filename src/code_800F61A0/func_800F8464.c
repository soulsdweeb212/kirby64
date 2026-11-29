#include "common.h"

s32 *func_800A9AA8(s32, s32);

void func_800F8464(s32 arg0, s32 *arg1) {
    s32 *base = func_800A9AA8(arg0, 3);
    s32 *hdr = (s32 *)((u8 *)base + *base);

    arg1[0] = 0;
    arg1[1] = hdr[0] + (s32)base;
    arg1[2] = hdr[1];
    arg1[3] = hdr[2] + (s32)base;
    arg1[4] = hdr[3];
    arg1[5] = hdr[4] + (s32)base;
    arg1[6] = hdr[5];
    arg1[7] = hdr[6] + (s32)base;
    arg1[8] = hdr[7];
    arg1[9] = hdr[8] + (s32)base;
    arg1[10] = hdr[9];
    arg1[11] = hdr[10];
    arg1[12] = hdr[11] + (s32)base;
    arg1[13] = hdr[12] + (s32)base;
    if (hdr[13] != 0) {
        arg1[14] = hdr[13] + (s32)base;
    } else {
        arg1[14] = 0;
    }
    arg1[15] = hdr[14];
    if (hdr[15] != 0) {
        arg1[16] = hdr[15] + (s32)base;
    } else {
        arg1[16] = 0;
    }
    arg1[17] = hdr[16];
}
