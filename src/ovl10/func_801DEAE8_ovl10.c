#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E9E20[];
extern u8 *D_800E1B50[];
extern char func_801DDEB8[];
void func_800B1EC8(s32, void *);

void func_801DEAE8_ovl10(s32 a) {
    u8 *o = D_800E1B50[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        o[0x3C] = 1;
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DDEB8 + 8);
    }
}
