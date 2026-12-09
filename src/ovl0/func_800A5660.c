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

void func_800A54FC(Lt *a, Lt *b);

void func_800A5468(Lt *a, u8 *c);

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
