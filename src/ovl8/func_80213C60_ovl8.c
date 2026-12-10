#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
s32 func_80018A44(s32);
void func_800AA018(s32);
void func_800AF27C(void);

void func_80213C60_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
loop_1:
    if (func_80018A44(3) != 0) {
        func_800AA018(0x10252);
    } else {
        func_800AA018(0x10253);
    }
    func_800AF27C();
    goto loop_1;
}
