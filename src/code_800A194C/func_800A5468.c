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
        return v - 8;
    } else if (v < 0) {
        if (v > -8) {
            v = -8;
        }
        if (v < -0x48) {
            v = -0x48;
        }
        return v + 8;
    }
    return v;
}

typedef struct {
    u8 r0, g0, b0, p3;
    u8 r1, g1, b1, p7;
    u8 r2, g2, b2, pB;
    u8 r3, g3, b3, pF;
    s8 x, y, z;
} Lt;

void func_800A5468(Lt *a, u8 *c) {
    a->r0 = a->r1 += c[0];
    a->g0 = a->g1 += c[1];
    a->b0 = a->b1 += c[2];
    a->r2 = a->r3 += c[3];
    a->g2 = a->g3 += c[4];
    a->b2 = a->b3 += c[5];
    a->x = c[6];
    a->y = c[7];
    a->z = c[8];
}
