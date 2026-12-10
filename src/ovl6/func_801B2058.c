#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E9AA0[];

void func_801B2058(s32 arg0) {
    D_800E9AA0[*D_8004A7C4] = 0x28;
    D_800DDC50[*D_8004A7C4] = 0;
}
