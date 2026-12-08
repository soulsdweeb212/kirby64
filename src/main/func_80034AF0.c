#include "common.h"

extern s32 D_8003FB98;

s32 func_80034AF0(u32 frequency) {
    register u32 dacRate;
    register u8 bitRate;
    register f32 f;

    f = D_8003FB98 / (f32)frequency + 0.5f;
    dacRate = f;
    if (dacRate < 132) {
        return -1;
    }
    bitRate = dacRate / 66;
    if (bitRate > 16) {
        bitRate = 16;
    }
    *(vu32 *)0xA4500010 = dacRate - 1;
    *(vu32 *)0xA4500014 = bitRate - 1;
    *(vu32 *)0xA4500008 = 1;
    return D_8003FB98 / (s32)dacRate;
}
