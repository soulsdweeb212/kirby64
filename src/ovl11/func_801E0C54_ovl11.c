#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70AC;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
extern f32 D_800EB320[];
void func_800B1EC8(s32, void *);
void func_801DFFA8_ovl11(s32 arg0);

s32 func_801DED38_ovl11();                      /* extern */
s32 func_801DED9C_ovl11(s32);               /* extern */

void func_801E0C54_ovl11(s32 arg0) {
    if (D_800EB320[*D_8004A7C4] < 0.75f) {
        func_801DED38_ovl11();
    } else if (D_800E9E20[*D_8004A7C4] == 2) {
        D_800D70AC = 0;
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
    } else {
        D_800E9E20[*D_8004A7C4] = 1;
    }
    func_801DED9C_ovl11(2);
}
