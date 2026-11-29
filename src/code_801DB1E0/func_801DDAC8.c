#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E9AA0[];
extern s32 D_801F42F0[];
extern s32 func_80018A44(s32);

void func_801DDAC8(s32 a0)
{
    s32 i;
    while (D_800E9AA0[*D_8004A7C4] == D_801F42F0[i = func_80018A44(6)]) {
    }
    D_800DDC50[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4] = D_801F42F0[i];
}
