#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
extern f32 sqrtf(f32);
extern s32 func_80152220(s32, s32);
extern void func_80152360(V3 *);
extern void func_801523A0(V3 *, s32, u32);
extern u32 D_800BE560[];
extern s32 D_800D6B98;

u32 func_801524E4(void) {
    u32 i;
    V3 a;
    V3 b;
    f32 dx;
    f32 dz;

    for (i = 0; i <= D_800BE560[D_800D6B98]; i++) {
        if (i != 0 && func_80152220(D_800D6B98, i - 1) == 0) {
            continue;
        }
        func_80152360(&a);
        func_801523A0(&b, D_800D6B98, i);
        dx = b.x - a.x;
        dz = b.z - a.z;
        if (sqrtf(dx * dx + dz * dz) <= 35.0f) {
            return i;
        }
    }
    return 0x29A;
}
