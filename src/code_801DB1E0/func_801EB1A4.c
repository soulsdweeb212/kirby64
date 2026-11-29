#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9FE0[];
s32 func_80018A44(s32);

void func_801EB1A4(void) {
    s32 v = func_80018A44(3);
    if (v == D_800E9FE0[*D_8004A7C4]) {
        v = (v + 1 >= 3) ? 0 : v + 1;
    }
    D_800E9FE0[*D_8004A7C4] = v;
}
