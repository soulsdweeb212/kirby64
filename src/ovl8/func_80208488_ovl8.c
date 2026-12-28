#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern s32 D_800E8AE0[];
void func_800B1EC8(s32, void *);
void func_80207F0C_ovl8(void);
void func_80208604_ovl8(Vec3f *);

void func_80208488_ovl8(s32 arg0) {
    f32 pad[2];
    Vec3f v;
    f32 a;
    f32 b;

    a = (D_800E64D0[*D_8004A7C4] < 0.0f) ? -D_800E64D0[*D_8004A7C4] : D_800E64D0[*D_8004A7C4];
    b = (D_800E6690[*D_8004A7C4] < 0.0f) ? -D_800E6690[*D_8004A7C4] : D_800E6690[*D_8004A7C4];
    if (a < b) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_80207F0C_ovl8);
        return;
    }
    if (!(D_800E8AE0[*D_8004A7C4] & 1)) {
        v.x = 0;
        v.y = -20.0f;
        v.z = 10.0f;
        func_80208604_ovl8(&v);
    }
}
