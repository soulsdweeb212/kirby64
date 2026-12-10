#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70A0;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
void func_801DD924_ovl11(s32 arg0);

s32 func_801DCBC4_ovl11();                      /* extern */
s32 func_801DCCC4_ovl11();                      /* extern */
s32 func_801DDFB4_ovl11();                      /* extern */

void func_801DE0E4_ovl11(s32 arg0) {
    if (D_800D70A0 == 0) {
        func_801DDFB4_ovl11();
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DD924_ovl11);
        return;
    }
    func_801DCBC4_ovl11();
    func_801DCCC4_ovl11();
}
