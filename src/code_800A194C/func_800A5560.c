#include "common.h"

typedef struct { u8 pad[8]; s8 v; u8 pad2; } E10;
extern E10 D_80048F20[];

s32 func_800A5560(u32 i) {
    s32 v;
    if (i >= 4) {
        i = 3;
    }
    v = D_80048F20[i].v;
    if (v > 0) {
        if (v < 8) {
            v = 8;
        }
        if (v > 0x48) {
            v = 0x48;
        }
        v -= 8;
    } else if (v < 0) {
        if (v > -8) {
            v = -8;
        }
        if (v < -0x48) {
            v = -0x48;
        }
        v += 8;
    }
    return v;
}
