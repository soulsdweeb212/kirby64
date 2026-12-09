#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

s32 func_80208758_ovl8();                       /* extern */
extern s32 D_8021C904;

void func_80207F0C_ovl8(void) {
    func_80208758_ovl8();
    func_800A447C(D_800DDC50[*D_8004A7C4], 8, &D_8021C904);
}
