#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];

void func_80215DE8_ovl8(s32 arg0) {
    u8 *obj = D_800E1B50[*D_8004A7C4];

    D_800E9E20[*D_8004A7C4]--;
    if (D_800E9E20[*D_8004A7C4] == 0) {
        obj[0x3C]++;
    }
    if (obj[0x3C] != 0) {
        D_800E9E20[*D_8004A7C4] = 100;
    }
}
