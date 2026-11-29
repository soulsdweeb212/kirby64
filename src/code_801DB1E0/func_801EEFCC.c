#include "common.h"

s32 func_80018A44(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E98E0[];

void func_801EEFCC(void) {
    s32 r;

    while (TRUE) {
        r = (func_80018A44(9) % 3) + 1;
        if (r != D_800E98E0[*D_8004A7C4]) {
            break;
        }
    }
    switch (r) {
    case 1:
        D_800DDC50[*D_8004A7C4] = 3;
        break;
    case 2:
        D_800DDC50[*D_8004A7C4] = 8;
        break;
    case 3:
        D_800DDC50[*D_8004A7C4] = 12;
        break;
    }
    D_800E98E0[*D_8004A7C4] = r;
}
