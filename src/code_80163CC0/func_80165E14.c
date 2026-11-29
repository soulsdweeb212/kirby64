#include "common.h"

typedef struct { f32 x, y, z; } V3;
extern u8 func_8018E278[];
s32 func_801658C4();
void func_800B2340(V3 *, s32, s32);

s32 func_80165E14(s32 a, f32 b) {
    V3 v;
    func_800B2340(&v, func_801658C4(), ((s32 *)(func_8018E278 + 0x28))[a]);
    if (v.x - 150.0f <= b && b <= v.x + 150.0f) {
        return 1;
    }
    return 0;
}

s32 func_80165E98(s32 a, f32 b) {
    V3 v;
    func_800B2340(&v, func_801658C4(), ((s32 *)(func_8018E278 + 0x28))[a]);
    if (v.z - 150.0f <= b && b <= v.z + 150.0f) {
        return 1;
    }
    return 0;
}
