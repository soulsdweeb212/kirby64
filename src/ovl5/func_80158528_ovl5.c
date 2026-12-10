#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];

s32 func_80158410_ovl5();                       /* extern */

void func_80158528_ovl5(void) {
    D_800DDFD0[*D_8004A7C4] = 0x47;
    func_80158410_ovl5();
}
