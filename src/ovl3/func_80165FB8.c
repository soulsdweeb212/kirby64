#include "common.h"

/* identical to func_80165F1C (matched), with its names changed by decompdecomp */
typedef struct { f32 x, y, z; } V3;
extern u8 func_8018E278[];
extern u8 func_8018DFA0[];
extern u8 func_8018D64C[];
extern f32 D_800E41D0[];
void func_801659DC(V3 *, s32);
s32 func_801658C4();
void func_800B2340(V3 *, s32, s32);
s32 func_80165E14(s32, f32);
s32 func_80165E98(s32, f32);

s32 func_80165E14(s32 a, f32 b);

s32 func_80165E98(s32 a, f32 b);

s32 func_80165FB8(s32 a) {
    V3 v;
    s32 i;
    func_801659DC(&v, a);
    for (i = 0; i != 8; i++) {
        if (func_80165E14(i, v.x) != 0) break;
    }
    if (i == 8) return 0x29A;
    for (; i < 0x40; i += 8) {
        if (func_80165E98(i, v.z) != 0) return i;
    }
    return 0x29A;
}

