#include "common.h"

extern u8 D_8003DF20[0x400];
extern u16 D_8003E320;

u8 func_800189B4(void) {
    return D_8003DF20[D_8003E320 = ++D_8003E320 & 0x3FF];
}

