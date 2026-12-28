#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E25D0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800B1EC8(s32, void *);
void func_801F4234_ovl8(s32 arg0);

void func_801F4480_ovl8(s32 arg0) {
    f32 d;
    f32 a;

    d = D_800E25D0[*D_8004A7C4] - D_800E25D0[0];
    a = (d < 0.0f) ? -d : d;
    if (a <= 200.0f) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F4234_ovl8);
        return;
    }
    d = D_800E3210[*D_8004A7C4];
    a = (d < 0.0f) ? -d : d;
    if (D_800E3C90[*D_8004A7C4] <= a) {
        D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
    }
}
