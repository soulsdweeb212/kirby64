#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];

void func_800A4270(void *);
f32 func_800F951C(s32, f32, s32, f32);
void func_801FB528_ovl8(void);
void func_801FB5D4_ovl8(void);
void func_801FB6D0_ovl8(void);
extern s32 D_8021D940;
extern f32 D_8021D98C;

void func_801FB744_ovl8(void) {
    u8 *sp1C;
    f32 dist;
    f32 dy;

    sp1C = D_800E1B50[*D_8004A7C4];
    dist = func_800F951C(D_800E5F90[*D_8004A7C4], D_800E6BD0[*D_8004A7C4], D_800E98E0[*D_8004A7C4], D_800EA6E0[*D_8004A7C4]);
    if (dist == D_8021D98C) {
        func_800A4270(&D_8021D940);
        return;
    }
    dy = *(f32 *)(sp1C + 4) - D_800E2790[*D_8004A7C4];
    if (((dist < 0.0f) ? -dist : dist) >= 60.0f || ((dy < 0.0f) ? -dy : dy) >= 60.0f) {
        if (D_800E9C60[*D_8004A7C4] == 0) {
            func_801FB5D4_ovl8();
        }
        D_800E9C60[*D_8004A7C4] = 1;
    } else {
        D_800E9C60[*D_8004A7C4] = 0;
        func_801FB528_ovl8();
    }
    func_801FB6D0_ovl8();
}
