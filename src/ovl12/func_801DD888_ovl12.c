#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern f32 D_800E2790[];
extern f32 D_800E3750[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800EBBE0[];
extern f32 D_801E5B58[];
s32 func_80018A44(s32);
void func_800B1EC8(s32, void *);
s32 func_801A0D74(s32);
void func_801DB2D8_ovl12(void);
void func_801E3958_ovl12(s32);
void func_801E3A84_ovl12(s32, s32, s32);

void func_801DD888_ovl12(s32 arg0) {
    s32 *o;

    if (D_800E9E20[*D_8004A7C4] > 0) {
        D_800E9E20[*D_8004A7C4]--;
    }
    if (D_800E9E20[*D_8004A7C4] <= 0) {
        D_800E3750[*D_8004A7C4] = D_801E5B58[func_80018A44(8)];
        D_800E9E20[*D_8004A7C4] = func_80018A44(0x1F) + 0xF;
    }
    if (D_800E2790[D_800EBBE0[*D_8004A7C4]] + 160.0f < D_800E2790[*D_8004A7C4]) {
        D_800E3750[*D_8004A7C4] = -((D_800E3750[*D_8004A7C4] < 0.0f) ? -D_800E3750[*D_8004A7C4] : D_800E3750[*D_8004A7C4]);
    } else if (D_800E2790[*D_8004A7C4] < D_800E2790[D_800EBBE0[*D_8004A7C4]] + 20.0f) {
        D_800E3750[*D_8004A7C4] = (D_800E3750[*D_8004A7C4] < 0.0f) ? -D_800E3750[*D_8004A7C4] : D_800E3750[*D_8004A7C4];
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    o = D_800DFBD0[*D_8004A7C4];
    func_801E3A84_ovl12(o[0x5C / 4], o[0x10 / 4], o[0x18 / 4]);
    if (D_800E83E0[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 7;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB2D8_ovl12);
    }
    func_801E3958_ovl12(arg0);
}
