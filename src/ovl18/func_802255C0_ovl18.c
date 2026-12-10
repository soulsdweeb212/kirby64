#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E17D0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);

s32 func_8021F5CC_ovl18();                      /* extern */
extern s32 D_8022ACF0;
extern f32 D_8022BC4C;

void func_802255C0_ovl18(s32 arg0) {
    D_800E17D0[*D_8004A7C4] = D_8022BC4C;
    func_800A447C(D_800DDFD0[*D_8004A7C4], 2, &D_8022ACF0);
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8021F5CC_ovl18();
    }
}
