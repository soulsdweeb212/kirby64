#include "common.h"

extern u8 D_8003DF20[0x400];
extern u16 D_8003E320;

u8 func_800189B4(void) {
    return D_8003DF20[D_8003E320 = ++D_8003E320 & 0x3FF];
}

f32 func_800189E4(void) {
    return (u32)D_8003DF20[D_8003E320 = ++D_8003E320 & 0x3FF] * (1.0f / 256.0f);
}
