#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E17D0[];
void func_800A447C(s32, s32, void *);

s32 func_8021F5CC_ovl18();                      /* extern */
extern s32 D_8022AC48;
extern f32 D_8022BC24;

void func_80223B4C_ovl18(s32 arg0) {
    D_800E17D0[*D_8004A7C4] = D_8022BC24;
    func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_8022AC48);
    func_8021F5CC_ovl18();
}
