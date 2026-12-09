#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70AC;
extern s32 D_800DDC50[];
extern s32 D_800E9AA0[];
extern s32 D_801E65FC[];
extern s32 D_801E6614[][2];
extern s32 func_80018A44(s32);
void func_801DF52C_ovl14(s32 arg0) {
    D_800D70AC = 1;
    switch (D_800E9AA0[*D_8004A7C4]) {
    case 0:
    case 2:
    case 4:
        if (func_80018A44(2) != 0) {
            D_800E9AA0[*D_8004A7C4]++;
            break;
        }
    case 1:
    case 3:
    case 5:
        D_800E9AA0[*D_8004A7C4] = D_801E6614[D_800E9AA0[*D_8004A7C4]][func_80018A44(2)];
        break;
    }
    D_800DDC50[*D_8004A7C4] = D_801E65FC[D_800E9AA0[*D_8004A7C4]];
}
