#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801FE2D8_ovl8(s32 arg0);
void func_801FEE94_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    if ((p[0x3C] == 0) && (D_800E9E20[*D_8004A7C4] != 0)) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FE2D8_ovl8);
    }
}
