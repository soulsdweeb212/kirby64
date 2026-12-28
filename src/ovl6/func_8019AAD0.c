#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern f32 D_801CDBF8;
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
f32 func_800F9828(s32, s32);
s32 func_800F98EC(s32, f32);

f32 func_8019AAD0(f32 arg0, f32 arg1, f32 arg2) {
    f32 dist;
    f32 savedScale;
    f32 savedIdx;
    f32 pad;
    f32 zero;
    f32 x;
    f32 z;
    f32 cz;
    f32 tx;

    zero = 0.0f;
    savedScale = D_800E6BD0[0];
    savedIdx = D_800E5F90[0];
    if (func_800F98EC(0, arg1) != 0) {
        D_800E6BD0[0] = savedScale;
        D_800E5F90[0] = savedIdx;
        return 0.0f;
    }
    dist = func_800F9828(*D_8004A7C4, 0);
    if (dist == D_801CDBF8) {
        D_800E6BD0[0] = savedScale;
        D_800E5F90[0] = savedIdx;
        return 0.0f;
    }
    D_800E6BD0[0] = savedScale;
    D_800E5F90[0] = savedIdx;
    cz = D_800E2790[*D_8004A7C4];
    x = func_8002D6E0(arg0) * 16.0f + zero;
    z = func_80035810(arg0);
    tx = D_800E2790[0] + 20.0f + arg2;
    z = z * 16.0f + cz;
    return (tx - z) * (zero - x) - (dist - x) * (cz - z);
}
