#include "common.h"

typedef struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern f32 D_800D716C;
extern f32 D_800D7164;
extern f32 D_801E5578;
extern f32 D_801E56D0;
extern f32 D_801E56D4;

void func_801DD09C_ovl16(Vec3f *, s32);

void func_801DCFD4_ovl16(s32 arg0) {
    Vec3f vec;

    vec.x = -D_801E56D0 * D_801E5578;
    vec.y = -(D_801E56D4 - D_800D7164) * D_801E5578;
    vec.z = D_800D716C;
    func_801DD09C_ovl16(&vec, arg0);
}
