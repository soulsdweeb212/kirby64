#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern s32 D_800E83E0[];
extern s32 D_800EA360[];
extern f32 D_800EADE0[];
extern f32 D_8021DAA4;

void func_800B1EC8(s32, void *);
void func_80206820_ovl8(void);
void func_802063AC_ovl8(void);

void func_802069C4_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    f32 v;

    if (D_800E83E0[*D_8004A7C4] != 10) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_8021DAA4;
        D_800E5F90[*D_8004A7C4] = D_800EA360[*D_8004A7C4];
        D_800E6BD0[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
        D_800E25D0[*D_8004A7C4] = *(f32 *)(p + 0);
        D_800E2950[*D_8004A7C4] = *(f32 *)(p + 8);
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802063AC_ovl8);
    }
    func_80206820_ovl8();
    v = D_800E64D0[*D_8004A7C4];
    if (D_800E6850[*D_8004A7C4] <= ((v < 0.0f) ? -v : v)) {
        D_800E6690[*D_8004A7C4] = -D_800E6690[*D_8004A7C4];
    }
}
