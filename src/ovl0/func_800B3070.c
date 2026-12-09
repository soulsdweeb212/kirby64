#include "common.h"

/* identical to func_800AB0A8 (matched), with its names changed by decompdecomp */
typedef struct { char p[0x74]; f32 f74; f32 f78; } S74;
extern S74 *D_800D79D8[];
extern f32 D_800D5DF8, D_800D5DF4;
extern s32 func_8000B6BC(s32);
extern void func_800AAF34(s32, s32, f32);

void func_800B3070(s32 a, f32 b) {
    S74 *s = D_800D79D8[(a - 10) >> 1];
    s->f78 = b;
}


