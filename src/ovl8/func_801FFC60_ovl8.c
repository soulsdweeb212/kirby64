#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
void func_8019C844(Vec3f *arg0);

void func_801FFC60_ovl8(void) {
    f32 t;
    Vec3f v;

    t = D_800E64D0[*D_8004A7C4];
    if (((t < 0) ? -t : t) < 0.5f) {
        v.z = v.x = 4.0f;
        v.y = 0.0f;
        func_8019C844(&v);
    }
}
