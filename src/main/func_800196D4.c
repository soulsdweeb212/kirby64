#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

s32 func_800196D4(Vec3f *a, Vec3f *b) {
    f32 d = b->x * a->x + b->y * a->y + b->z * a->z;
    s32 ret;

    if (d != 0.0f) {
        if (d < 0.0f) {
            ret = -1;
        } else {
            ret = 1;
        }
        return ret;
    }
    return 0;
}
