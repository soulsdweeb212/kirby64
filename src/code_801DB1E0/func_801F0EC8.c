#include "common.h"

typedef struct { char p[0x3C]; s32 f3C; } O;
typedef struct { f32 x, y, z; } V;
extern O *D_800DE350[];
extern s32 D_801F4D68[];
extern void func_800B2340(V *, s32, s32);
extern f32 sqrtf(f32);

s32 func_801F0EC8(s32 arg0) {
    f32 d[7];
    s32 i;
    s32 idx;
    V b;
    V a;
    f32 x, y, z;

    for (i = 0; i < 7; i++) {
        if (D_801F4D68[i] != 0) {
            func_800B2340(&b, D_800DE350[0]->f3C, 0);
            func_800B2340(&a, D_800DE350[D_801F4D68[i]]->f3C, D_801F4D68[i]);
            x = a.x - b.x;
            y = a.y - b.y;
            z = a.z - b.z;
            d[i] = sqrtf(x * x + y * y + z * z);
        }
    }
    idx = 0;
    for (i = 1; i < 7; i++) {
        if (D_801F4D68[i] != 0 && d[i] < d[idx]) {
            idx = i;
        }
    }
    if (d[idx] < 34.0f) {
        return idx;
    }
    return 8;
}
