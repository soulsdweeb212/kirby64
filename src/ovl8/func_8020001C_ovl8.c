#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E6690[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_8019C71C(f32 a0);
void func_8019C844(Vec3f *arg0);
void func_801FF860_ovl8(s32 arg0);
void func_801FFC60_ovl8(void);

void func_8020001C_ovl8(s32 arg0) {
    u8 *sp2C;
    Vec3f v;

    sp2C = D_800E1B50[*D_8004A7C4];
    if (!D_800E6690[*D_8004A7C4]) {
        if (sp2C[0x3C] == 0) {
            func_8019C71C(-0.25f);
        } else {
            v.x = 4.0f;
            v.z = 4.0f;
            v.y = 0.0f;
            func_8019C844(&v);
        }
    } else {
        func_801FFC60_ovl8();
    }
    if (sp2C[0x3C] == 0) {
        if (D_800E9E20[*D_8004A7C4] != 0) {
            D_800DDC50[*D_8004A7C4] = 0;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FF860_ovl8);
        }
    }
}
