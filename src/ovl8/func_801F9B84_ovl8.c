#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_801F94D0_ovl8(s32 arg0);

void func_801F9B84_ovl8(s32 arg0) {
    if (D_800E9AA0[*D_8004A7C4] <= 0) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F94D0_ovl8);
        return;
    }
    D_800E9AA0[*D_8004A7C4]--;
}
