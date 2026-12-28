#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_8019C844(Vec3f *arg0);
void func_801FF860_ovl8(s32 arg0);

void func_801FFE78_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    Vec3f v;

    if (p[0x3C] != 0) {
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 4.0f;
        func_8019C844(&v);
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FF860_ovl8);
    }
}
