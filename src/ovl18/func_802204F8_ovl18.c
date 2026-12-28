#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
s32 func_8019B738(f32 arg0);
void func_802202B8_ovl18(s32 arg0);

void func_802204F8_ovl18(s32 arg0) {
    if (D_800E98E0[*D_8004A7C4] > 0) {
        D_800E98E0[*D_8004A7C4]--;
    }
    if ((D_800E98E0[*D_8004A7C4] <= 0) && (func_8019B738(160000.0f) != 0)) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802202B8_ovl18);
    }
}
