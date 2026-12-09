#include "common.h"

typedef union { struct { u32 w0, w1; } words; long long force; } Gfx;
extern Gfx *D_8004A3D0;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;

void func_800FDA40(Vtx *arg0, f32 arg1, f32 arg2) {
    s16 t0;
    s16 t1;
    Vtx *v;
    v = arg0;
    t0 = arg2;
    t1 = arg1;
    arg0[0].ob[1] = t0;
    arg0[1].ob[1] = t0;
    arg0 += 3;
    arg0[-1].ob[1] = t1;
    arg0[0].ob[1] = t1;
    { Gfx *_g = (Gfx *)(D_8004A3D0++); _g->words.w0 = 0x01004008; _g->words.w1 = (u32)v; }
    { Gfx *_g = (Gfx *)(D_8004A3D0++); _g->words.w0 = 0x06040602; _g->words.w1 = 0x402; }
}
