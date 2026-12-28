#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801FD2C0_ovl8(s32 arg0);
void func_801FD93C_ovl8(void);

extern f32 D_8021D9AC;

void func_801FD9B0_ovl8(s32 arg0) {
    f32 v;

    if (D_800E6690[*D_8004A7C4] != 0.0f) {
        v = (D_800E64D0[*D_8004A7C4] < 0.0f) ? -D_800E64D0[*D_8004A7C4] : D_800E64D0[*D_8004A7C4];
        if (v < 0.25f) {
            D_800E6690[*D_8004A7C4] = 0;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_8021D9AC;
        }
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800E9E20[*D_8004A7C4] == 2) {
            D_800DDC50[*D_8004A7C4] = 4;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FD2C0_ovl8);
        }
    } else {
        func_801FD93C_ovl8();
    }
}
