#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);

s32 func_80200168_ovl8();                       /* extern */
s32 func_80200908_ovl8();                           /* extern */
extern s32 func_802001DC_ovl8;

void func_80200B84_ovl8(void) {
    if (func_80200908_ovl8() != 0) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_802001DC_ovl8);
        return;
    }
    func_80200168_ovl8();
}
