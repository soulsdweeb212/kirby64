#include "common.h"

/* identical to func_80018AFC (matched), with its names changed by decompdecomp */
extern s32 D_8003E324;
extern u16 D_8003E320;
extern u8 D_8003DF20[];

s32 func_80018AAC(void) {
    D_8003E324 = D_8003E324 * 0x343FD + 0x269EC3;
    return (D_8003E324 >> 16) & 0xFFFF;
}

f32 func_80018BF8(void) {
    D_8003E324 = D_8003E324 * 0x343FD + 0x269EC3;
    return ((D_8003E324 >> 16) & 0xFFFF) / 65536.0f;
}

s32 func_80018B60(s32 arg0) {
    D_8003E324 = D_8003E324 * 0x343FD + 0x269EC3;
    return (((D_8003E324 >> 16) & 0xFFFF) * arg0) / 65536;
}

s32 func_80018A44(s32 arg0) {
    D_8003E320 = ++D_8003E320 & 0x3FF;
    return (D_8003DF20[D_8003E320] * arg0) / 256;
}
