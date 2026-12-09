#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_8012E850;
void func_800B1EC8(s32, void *);

s32 func_801E2548_ovl8(s32);                    /* extern */
extern s32 func_801E0BF8_ovl8;

void func_801E22FC_ovl8(s32 arg0) {
    if (D_8012E850 == 0) {
        D_800DDC50[*D_8004A7C4] = 7;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801E0BF8_ovl8);
    }
    func_801E2548_ovl8(arg0);
}
