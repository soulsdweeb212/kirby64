#include "common.h"

typedef struct { f32 x, y, z; } V3;
extern f32 D_800D5C30;
f32 func_800A44BC(V3 *arg0, V3 *arg1) {
    f32 d = arg0->x * arg1->x + arg0->y * arg1->y + arg0->z * arg1->z;
    f32 a;
    if (d < 0.0f) a = -d; else a = d;
    if (D_800D5C30 < a) return d;
    return 0.0f;
}
