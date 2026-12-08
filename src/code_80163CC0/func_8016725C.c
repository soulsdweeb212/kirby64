#include "common.h"

typedef struct { s32 a; s32 b; } S8_;
typedef struct { f32 x, y, z; } V3;
extern f32 sqrtf(f32);
extern S8_ func_80166C68(s32);
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern s32 D_800E9C60[];
extern f32 D_801872FC[];
extern s32 D_8018E268[];

s32 func_8016725C(s32 arg0, s32 arg1) {
    f32 dist;
    V3 unused0;
    V3 unused1;
    s32 unused2;
    S8_ b;
    S8_ a;
    f32 dx;
    f32 dz;

    if (D_800E9C60[D_8018E268[arg1]] == 2) {
        return 0;
    }
    dx = D_800E2950[D_8018E268[arg1]] - D_800E2950[D_8018E268[arg0]];
    dz = D_800E25D0[D_8018E268[arg1]] - D_800E25D0[D_8018E268[arg0]];
    dist = sqrtf(dx * dx + dz * dz);
    a = func_80166C68(arg0);
    b = func_80166C68(arg1);
    if (dist <= D_801872FC[a.a] + D_801872FC[b.a]) {
        return 1;
    }
    return 0;
}
