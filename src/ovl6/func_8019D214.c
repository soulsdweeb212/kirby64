#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3f;

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];

void func_80019090(Vec3f *, s32, f32);

void func_8019D214(void) {
    u8 *p;
    Vec3f v;
    f32 f;

    p = D_800E1B50[*D_8004A7C4];
    f = D_800E41D0[*D_8004A7C4] * -D_800E6A10[*D_8004A7C4];
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = *(f32 *)(p + 0x1C) * D_800E6A10[*D_8004A7C4];
    func_80019090(&v, 2, f);
    *(f32 *)(p + 0xC) = D_800E25D0[*D_8004A7C4] + v.x;
    *(f32 *)(p + 0x14) = D_800E2950[*D_8004A7C4] + v.z;
}
