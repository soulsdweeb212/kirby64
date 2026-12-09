#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70A0;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);

s32 func_801DCBC4_ovl11();                      /* extern */
extern s32 func_801DCFE4_ovl11;

void func_801DD56C_ovl11(s32 arg0) {
    if (D_800D70A0 == 0) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801DCFE4_ovl11);
        return;
    }
    func_801DCBC4_ovl11();
}
