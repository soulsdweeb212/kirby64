#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 b[0x18]; } E;
extern Gfx *D_8004A3D0[2];
extern u8 D_800BE548[], D_800BE550[];
extern s32 D_800D7090;
extern u16 D_800E77A0[];
extern E D_801C27E8[];
extern void func_8019E128(s32);
#define G(p, a, b) { Gfx *_g = D_8004A3D0[p]++; _g->w0 = (a); _g->w1 = (b); }
void func_8019E9F0(s32 arg0) {
    s32 i = D_800E77A0[D_800D7090] - 0x24;
    if (i >= 0 && i < 9) {
        G(0, 0xDB020000, 0x18);
        G(0, 0xDC08060A, (u32)&D_801C27E8[i].b[8]);
        G(0, 0xDC08090A, (u32)&D_801C27E8[i]);
        G(1, 0xDB020000, 0x18);
        G(1, 0xDC08060A, (u32)&D_801C27E8[i].b[8]);
        G(1, 0xDC08090A, (u32)&D_801C27E8[i]);
        func_8019E128(arg0);
        G(0, 0xDB020000, 0x18);
        G(0, 0xDC08060A, (u32)D_800BE550);
        G(0, 0xDC08090A, (u32)D_800BE548);
        G(1, 0xDB020000, 0x18);
        G(1, 0xDC08060A, (u32)D_800BE550);
        G(1, 0xDC08090A, (u32)D_800BE548);
    } else {
        func_8019E128(arg0);
    }
}
