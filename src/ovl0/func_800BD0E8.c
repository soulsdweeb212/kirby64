#include "common.h"

extern s32 D_800D6BB0;
extern s32 D_800D53DC[];
extern u16 D_800ED510[][320];
extern u8 *func_800A8BAC(s32);

void func_800BD0E8(s32 arg0, s32 arg1) {
    s32 *src;
    s32 (*dst)[0xA0];
    s32 i;

    src = (s32 *)(func_800A8BAC(D_800D53DC[D_800D6BB0 * 2 + arg1]) + 0x10);
    dst = (s32 (*)[0xA0])&D_800ED510[4][arg0 * 20 + 90];
    for (i = 0; i < 26; i++) {
        dst[i][0] = src[0];
        dst[i][1] = src[1];
        dst[i][2] = src[2];
        dst[i][3] = src[3];
        dst[i][4] = src[4];
        dst[i][5] = src[5];
        dst[i][6] = src[6];
        dst[i][7] = src[7];
        dst[i][8] = src[8];
        dst[i][9] = src[9];
        src += 10;
    }
}
