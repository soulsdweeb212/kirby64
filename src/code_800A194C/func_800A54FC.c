#include "common.h"

typedef struct { u8 pad[8]; s8 v; u8 pad2; } E10;
extern E10 D_80048F20[];

s32 func_800A5560(u32 i);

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


extern u32 D_800BE4EC;
s32 func_800A55E0(s32);

