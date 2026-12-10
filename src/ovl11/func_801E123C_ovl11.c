#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70AC;
extern s32 D_800D70C0;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800EA360[];
void func_800B1EC8(s32, void *);
void func_801DFFA8_ovl11(s32 arg0);

s32 func_801DED9C_ovl11(s32);               /* extern */
s32 func_801DFC64_ovl11();                      /* extern */

void func_801E123C_ovl11(s32 arg0) {
    if (D_800EA360[D_800D70C0] == 2) {
        func_801DFC64_ovl11();
        D_800D70AC = 0;
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
    }
    func_801DED9C_ovl11(2);
}
