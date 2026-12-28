#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 D_8012E7C0[];

s32 func_80157F18_ovl5(s32);
void func_8015814C_ovl5(s32 arg0, s32 (*arg1)(s32), s32 arg2);

void func_801587AC_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 2;
    (*(f32 *)((u8 *)(D_8012E7C0) + 0x40)) = 0.0f;
    D_800DDFD0[*D_8004A7C4] = 0x52;
    func_8015814C_ovl5(arg0, func_80157F18_ovl5, 0x3F800000);
}
