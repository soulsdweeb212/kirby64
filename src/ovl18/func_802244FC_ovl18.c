#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
void func_801ACF5C(s32 arg0);
extern s32 func_801ACF84;

void func_802244FC_ovl18(s32 arg0) {
    if (D_800E98E0[*D_8004A7C4] == 0) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801ACF84);
        return;
    }
    D_800E98E0[*D_8004A7C4]--;
    func_801ACF5C(arg0);
}
