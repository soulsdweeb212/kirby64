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
    }
    if (v < 0) {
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

typedef struct {
    u8 r0, g0, b0, p3;
    u8 r1, g1, b1, p7;
    u8 r2, g2, b2, pB;
    u8 r3, g3, b3, pF;
    s8 x, y, z;
} Lt;

void func_800A54FC(Lt *a, Lt *b) {
    u8 t;
    t = a->r0; b->r1 = t; b->r0 = t;
    t = a->g0; b->g1 = t; b->g0 = t;
    t = a->b0; b->b1 = t; b->b0 = t;
    t = a->r2; b->r3 = t; b->r2 = t;
    t = a->g2; b->g3 = t; b->g2 = t;
    t = a->b2; b->b3 = t; b->b2 = t;
    b->x = a->x;
    b->y = a->y;
    b->z = a->z;
}

void func_800A5468(Lt *a, u8 *c) {
    u8 t;
    t = a->r1 + c[0]; a->r1 = t; a->r0 = t;
    t = a->g1 + c[1]; a->g1 = t; a->g0 = t;
    t = a->b1 + c[2]; a->b1 = t; a->b0 = t;
    t = a->r3 + c[3]; a->r3 = t; a->r2 = t;
    t = a->g3 + c[4]; a->g3 = t; a->g2 = t;
    t = a->b3 + c[5]; a->b3 = t; a->b2 = t;
    a->x = c[6];
    a->y = c[7];
    a->z = c[8];
}

extern u32 D_800BE4EC;
s32 func_800A55E0(s32);

s32 func_800A5660(s32 arg0, s32 arg1, u32 arg2) {
    s32 v;
    if (D_800BE4EC % arg2 != 0) {
        return 0;
    }
    if (arg1 != 0) {
        v = func_800A55E0(arg0);
    } else {
        v = func_800A5560(arg0);
    }
    v /= 16;
    if (v > 0) {
        return 1;
    }
    if (v < 0) {
        return -1;
    }
    return 0;
}
