#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
void func_800B1EC8(s32, void *);
void func_800B3520(void);
void func_801BF598(s32 arg0);

void func_801BF99C(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4] <= 0) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801BF598);
    }
    if (D_800EA6E0[*D_8004A7C4] <= 0.4f) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801BF598);
    }
    if (D_800E3210[*D_8004A7C4] < -1.0f) {
        if (D_800E8AE0[*D_8004A7C4] & 1) {
            D_800DDC50[*D_8004A7C4] = 3;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801BF598);
        } else {
            D_800E3750[*D_8004A7C4] = -0.65f;
            D_800E3C90[*D_8004A7C4] = 12.0f;
        }
    }
    if (D_800E8920[*D_8004A7C4] == 1 && (D_800E8AE0[*D_8004A7C4] & 1)) {
        func_800B3520();
    }
}
