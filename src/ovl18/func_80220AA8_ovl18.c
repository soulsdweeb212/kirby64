#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);

s32 func_801A239C();                            /* extern */
s32 func_80220F68_ovl18(s32);               /* extern */
extern s32 D_8022AB9C;

void func_80220AA8_ovl18(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 1, &D_8022AB9C);
    func_80220F68_ovl18(0xC);
    func_801A239C();
}
