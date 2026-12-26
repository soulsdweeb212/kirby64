#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 *D_800E1B50[];
extern f32 D_800E2790;
extern s32 D_800E83E0[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_802063AC_ovl8(s32 arg0);
void func_80206820_ovl8(void);

void func_80206C44_ovl8(s32 arg0) {
    f32 *ptr;
    s32 dir;

    ptr = D_800E1B50[*D_8004A7C4];
    if (D_800E83E0[*D_8004A7C4] == 10) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802063AC_ovl8);
    }
    dir = (ptr[1] + 40.0f < D_800E2790 + 20.0f) ? 1 : -1;
    if (func_8019A9AC(960.0f, 320.0f) != 3 || dir == 1) {
        D_800DDC50[*D_8004A7C4] = 4;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802063AC_ovl8);
    }
    func_80206820_ovl8();
}
