#include "common.h"

extern s32 D_800D6BB0;
extern s32 D_800D5408[];
extern u16 D_800ED510[][320];
extern u8 *func_800A8BAC(s32);

void func_800BD208(s32 arg0, s32 arg1) {
    s32 *src;
    s32 *dst;
    s32 i;

    src = (s32 *)(func_800A8BAC(D_800D5408[D_800D6BB0 * 2 + arg1]) + 0x10);
    dst = (s32 *)&D_800ED510[31][arg0 * 4 + 90];
    for (i = 0; i < 11; i++) {
        dst[0] = src[0];
        dst[1] = src[1];
        src += 2;
        dst += 0xA0;
    }
}
