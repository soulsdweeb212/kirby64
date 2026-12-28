#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_800B3520(void);
void func_802033B0_ovl8(s32 arg0);

void func_802039A4_ovl8(s32 arg0) {
    f32 v;

    if (D_800E9E20[*D_8004A7C4] != 0) {
        func_800B3520();
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802033B0_ovl8);
        return;
    }
    v = (D_800E3210[*D_8004A7C4] < 0.0f) ? -D_800E3210[*D_8004A7C4] : D_800E3210[*D_8004A7C4];
    if (D_800E3C90[*D_8004A7C4] <= v) {
        D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
    }
}
