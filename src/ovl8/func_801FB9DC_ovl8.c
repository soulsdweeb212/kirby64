#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];
s32 func_80018A44(s32);
void func_801FB614_ovl8(void);

void func_801FB9DC_ovl8(s32 arg0) {
    s32 v = D_800E9AA0[*D_8004A7C4];
    s32 r = func_80018A44(3);
    if (v - r - 3 >= 0) D_800E9AA0[*D_8004A7C4] = (u32)v - r - 3; else D_800E9AA0[*D_8004A7C4] = (u32)v - r + 5;
    func_801FB614_ovl8();
}
