#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4EC;
extern struct { s32 f0, f4; } *D_800DFBD0[];
extern u8 D_800E7880[];

void func_8019F410(s32);
void func_801E6C98_ovl8(void);

void func_801E6BD4_ovl8(void) {
    s32 idx = *D_8004A7C4;

    switch (D_800E7880[idx]) {
        case 0:
        case 1:
        case 3:
            func_801E6C98_ovl8();
            func_8019F410(D_800DFBD0[*D_8004A7C4]->f4);
            break;
        case 2:
            if ((D_800BE4EC & 1) == (idx & 1)) {
                func_801E6C98_ovl8();
            } else {
                func_8019F410(D_800DFBD0[idx]->f4);
            }
            break;
    }
}
