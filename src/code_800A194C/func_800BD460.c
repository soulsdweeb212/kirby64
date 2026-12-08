#include "common.h"

extern u8 *func_800A8BAC(s32);
extern s32 D_800D5310[];
extern s32 D_800D6BB0;
extern u8 D_800ED510[];

void func_800BD460(s32 arg0, s32 arg1) {
    u64 *src;
    u64 *dst;
    s32 i;

    src = (u64 *)(func_800A8BAC(D_800D5310[D_800D6BB0 * 10 + arg1]) + 0x10);
    dst = (u64 *)(D_800ED510 + 0x1180 + arg0 * 2);
    for (i = 0; i < 32; i++) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        src += 6;
        dst += 80;
    }
}
