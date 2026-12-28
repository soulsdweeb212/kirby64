#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern u32 D_800E9C60[];

void func_80019090(Vec3f *, s32, f32);

void func_801AE5D4(void) {
    Vec3f v;
    f32 f;
    u8 pad[0x18];

    f = 0.0f;
    switch (D_800E9C60[*D_8004A7C4]) {
    case 3:
        f += 0.5235988f;
    case 0:
        f += 0.5235988f;
    case 2:
        f += 0.5235988f;
    case 1:
        f += 0.5235988f;
    case 4:
        f += 0.5235988f;
        break;
    }
    v.z = 0.0f;
    v.y = 0.0f;
    v.x = D_800E6A10[*D_8004A7C4];
    f *= D_800E6A10[*D_8004A7C4];
    func_80019090(&v, 4, f);
    D_800E64D0[*D_8004A7C4] = v.x * 20.0f;
    D_800E3210[*D_8004A7C4] = v.y * 20.0f;
    D_800E6690[*D_8004A7C4] = v.x * -1.5f;
    D_800E3750[*D_8004A7C4] = v.y * -1.5f;
}
