#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_8004A3D0[2];
extern u8 D_800BE548[], D_800BE550[], D_801C27D0[], D_801C27D8[];
extern void func_8019E128(s32);
#define G(p, a, b) { Gfx *_g = D_8004A3D0[p]++; _g->w0 = (a); _g->w1 = (b); }
void func_8019E858(s32 arg0) {
    G(0, 0xDB020000, 0x18);
    G(0, 0xDC08060A, (u32)D_801C27D8);
    G(0, 0xDC08090A, (u32)D_801C27D0);
    G(1, 0xDB020000, 0x18);
    G(1, 0xDC08060A, (u32)D_801C27D8);
    G(1, 0xDC08090A, (u32)D_801C27D0);
    func_8019E128(arg0);
    G(0, 0xDB020000, 0x18);
    G(0, 0xDC08060A, (u32)D_800BE550);
    G(0, 0xDC08090A, (u32)D_800BE548);
    G(1, 0xDB020000, 0x18);
    G(1, 0xDC08060A, (u32)D_800BE550);
    G(1, 0xDC08090A, (u32)D_800BE548);
}
