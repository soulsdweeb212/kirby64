#include "common.h"

extern s32 D_8004A504;

u32 func_800078F0(u32 arg0) {
    u32 ret;
    u32 c;

    if (D_8004A504 == 3) {
        ret = arg0;
    } else {
        c = ((arg0 >> 16) & 0xF800) | ((arg0 >> 13) & 0x7C0) | ((arg0 >> 10) & 0x3E) | ((arg0 >> 7) & 1);
        ret = (c << 16) | c;
    }
    return ret;
}
