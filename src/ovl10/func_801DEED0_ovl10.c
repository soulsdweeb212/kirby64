#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[], D_800EA1A0[];
extern s32 *D_800E1B50[];
void func_801DB2BC_ovl10(s32, f32);

void func_801DEED0_ovl10(void) {
    s32 *o = D_800E1B50[*D_8004A7C4];
    s32 a = D_800DE350[*D_8004A7C4];
    if (--o[0x70 / 4] == 0) {
        o[0x70 / 4] = 2;
        if ((o[0x6C / 4] ^= 1) != 0) {
            func_801DB2BC_ovl10(a, 1.0f);
        } else {
            func_801DB2BC_ovl10(a, 0);
        }
        if (--o[0x68 / 4] == 0) {
            D_800EA1A0[*D_8004A7C4] = 0;
            func_801DB2BC_ovl10(a, 2.0f);
        }
    }
}
