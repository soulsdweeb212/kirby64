#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);

extern s32 func_80207304_ovl8;

void func_802075C4_ovl8(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        func_80199F1C(arg0);
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_80207304_ovl8);
    }
}
