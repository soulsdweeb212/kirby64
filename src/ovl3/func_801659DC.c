#include "common.h"

/* identical to func_8016596C (matched), with its names changed by decompdecomp */
typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { s32 a, b, c; s32 d; } S10;
extern S10 D_800D7178[];
extern u8 func_8018DFA0[];
extern u8 D_8018E240[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
s32 func_80164914(s32);

void func_801649CC(void);

Vec3f_ func_801659DC(s32 arg1)
{
    Vec3f_ v;
    v.x = D_800E25D0[((s32 *)(D_8018E240 + 0x28))[arg1]];
    v.y = D_800E2790[((s32 *)(D_8018E240 + 0x28))[arg1]];
    v.z = D_800E2950[((s32 *)(D_8018E240 + 0x28))[arg1]];
    return v;
}

