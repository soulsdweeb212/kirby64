#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9E20[];
extern f32 D_8021D9CC;

void func_800B1EC8(s32, void *);
void func_801FD93C_ovl8(void);
void func_801FE2D8_ovl8(void);

void func_801FE97C_ovl8(s32 arg0) {
    f32 temp;
    s32 state;

    if (D_800E6690[*D_8004A7C4] != 0.0f) {
        temp = D_800E64D0[*D_8004A7C4];
        if (((temp < 0.0f) ? -temp : temp) < 0.25f) {
            D_800E6690[*D_8004A7C4] = 0;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_8021D9CC;
        }
    }
    state = D_800E9E20[*D_8004A7C4];
    if (state != 1) {
        if (state == 3) {
            D_800DDC50[*D_8004A7C4] = 3;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FE2D8_ovl8);
        }
    } else {
        func_801FD93C_ovl8();
    }
}
