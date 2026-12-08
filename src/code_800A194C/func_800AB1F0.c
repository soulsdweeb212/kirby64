#include "common.h"

/* identical to func_800AB120 (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_8004A3D0[];
extern s32 *D_800DF4D0[];
extern f32 D_800D5DFC;
extern f32 *D_800D79D8[];
void func_80014B4C(s32 *);
void func_80014768(s32 *);

void func_800AB0CC(s32 a);

s32 func_800AB0F4(s32 *a);

void func_800AB1F0(s32 *a) {
    Gfx *g = D_8004A3D0[0]++;
    g->w0 = 0xDB060010;
    g->w1 = (u32)D_800DF4D0[*a];
    func_80014B4C(a);
}

