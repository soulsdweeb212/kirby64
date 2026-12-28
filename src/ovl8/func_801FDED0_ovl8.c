#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801FD2C0_ovl8(s32 arg0);
void func_801FDED0_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (p[0x3C] == 0) {
            D_800DDC50[*D_8004A7C4] = 0;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FD2C0_ovl8);
        }
    }
}
