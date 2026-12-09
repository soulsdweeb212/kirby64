#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E9AA0[];
extern s32 func_80018A44(s32);

void func_801E0E78(s32 arg0) {
    switch (D_800E9AA0[*D_8004A7C4]) {
    case 0:
        D_800E9AA0[*D_8004A7C4] = 1;
        break;
    case 1:
        if (func_80018A44(8) == 0) {
            D_800E9AA0[*D_8004A7C4] = 0;
        } else {
            D_800E9AA0[*D_8004A7C4] = 2;
        }
        break;
    case 2:
        if (func_80018A44(8) == 0) {
            D_800E9AA0[*D_8004A7C4] = 0;
        } else {
            D_800E9AA0[*D_8004A7C4] = 3;
        }
        break;
    case 3:
        D_800E9AA0[*D_8004A7C4] = 0;
        break;
    }
    if (D_800E9AA0[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 0xE;
    } else {
        D_800DDC50[*D_8004A7C4] = 0x10;
    }
}
