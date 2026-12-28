#include "common.h"
typedef struct { f32 x, y, z; } Vec3f;
extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
void func_8019C844(Vec3f *arg0);

void func_801FD080_ovl8(void) {
    f32 pad;
    Vec3f v;
    f32 temp;

    temp = D_800E64D0[*D_8004A7C4];
    if ((temp < 0 ? -temp : temp) < 0.5f) {
        v.x = 5.0f;
        v.z = 5.0f;
        v.y = 0.0f;
        func_8019C844(&v);
    }
}
