#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
void func_800B1EC8(s32, void *);
void func_801F4234_ovl8(s32 arg0);

void func_801F471C_ovl8(s32 arg0) {
    s32 a;
    s32 b;

    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800EA6E0[*D_8004A7C4] <= D_800E2950[*D_8004A7C4]) {
            D_800DDC50[*D_8004A7C4] = 2;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F4234_ovl8);
        } else {
            a = (D_800E2790[0] + 40.0f < D_800E2790[*D_8004A7C4]) ? -1 : 1;
            b = (D_800E25D0[0] < D_800E25D0[*D_8004A7C4]) ? -1 : 1;
            D_800E3590[*D_8004A7C4] = b * 0.4f;
            D_800E3750[*D_8004A7C4] = a * 0.4f;
        }
    }
}
