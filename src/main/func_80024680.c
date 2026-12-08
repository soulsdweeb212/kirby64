#include "common.h"

/* identical to func_80018AFC (matched), with its names changed by decompdecomp */
extern s32 D_8003FB24;
extern u16 D_8003E320;
extern u8 D_8003DF20[];

s32 func_80018AAC(void);

f32 func_80024680(void) {
    D_8003FB24 = D_8003FB24 * 0x343FD + 0x269EC3;
    return ((D_8003FB24 >> 16) & 0xFFFF) / 65536.0f;
}


