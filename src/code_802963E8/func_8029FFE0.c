#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
s32 func_8010474C(Vec3f *, Vec3f *);
void func_8011D40C(void);
extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E7B20[];
extern s32 D_8012E7C0[];

s32 func_8029FFE0(void) {
    Vec3f a;
    Vec3f b;

    if (D_800D6B54 != 0 || D_800E7B20[*D_8004A7C4] == 0.0f) {
        return 1;
    }
    a.x = D_800E2B10[*D_8004A7C4];
    a.y = D_800E2CD0[*D_8004A7C4];
    a.z = D_800E2E90[*D_8004A7C4];
    b.x = D_800E25D0[*D_8004A7C4];
    b.y = D_800E2790[*D_8004A7C4];
    b.z = D_800E2950[*D_8004A7C4];
    if (func_8010474C(&a, &b) != 0) {
        func_8011D40C();
        return 1;
    }
    if (D_8012E7C0[0x50] != 0 && D_800E7B20[*D_8004A7C4] != 0.0f && D_8012E7C0[0x11] != 4) {
        return 1;
    }
    return 0;
}
