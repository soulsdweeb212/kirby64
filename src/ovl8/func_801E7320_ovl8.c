#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4EC;
extern s32 *D_800DFBD0[];
extern u8 D_800E7880[];

void func_8019F410(s32);
void func_801E5D2C_ovl8(void);
void func_801E5DE0_ovl8(void);

void func_801E7320_ovl8(void) {
    s32 idx;

    switch (D_800E7880[*D_8004A7C4]) {
        case 0:
        case 1:
        case 3:
            func_801E5D2C_ovl8();
            break;
        case 2:
            func_801E5DE0_ovl8();
            idx = *D_8004A7C4;
            if ((D_800BE4EC & 1) != (idx & 1)) {
                func_8019F410(D_800DFBD0[idx][1]);
            }
            break;
    }
}
