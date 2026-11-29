#include "common.h"

/* identical to func_800AB174 (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_8004A3D0[];
extern s32 *D_800DF4D0[];
extern f32 D_800D5DFC;
extern f32 *D_800D79D8[];
void func_800141D4(s32 *);
void func_80015BCC(s32 *);

void func_800AB0CC(s32 a) {
    D_800D79D8[(a - 10) >> 1][0x74 / 4] = D_800D5DFC;
}

s32 func_800AB0F4(s32 *a) {
    return D_800DF4D0[*a][2];
}

void func_800AB120(s32 *a) {
    Gfx *g = D_8004A3D0[0]++;
    g->w0 = 0xDB060010;
    g->w1 = (u32)D_800DF4D0[*a];
    func_800141D4(a);
}

void func_800AB3F4(s32 *a) {
    Gfx *g = D_8004A3D0[0]++;
    Gfx *h;
    g->w0 = 0xDB060010;
    g->w1 = (u32)D_800DF4D0[*a];
    h = D_8004A3D0[1]++;
    h->w0 = 0xDB060010;
    h->w1 = (u32)D_800DF4D0[*a];
    func_80015BCC(a);
}
