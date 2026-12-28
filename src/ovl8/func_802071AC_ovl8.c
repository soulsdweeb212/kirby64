#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern s32 D_800EA520[];
extern f32 D_800EA8A0[];
extern s32 D_8021DA20;
void func_800A4270(s32 *);

void func_802071AC_ovl8(void) {
    switch (D_800EA520[*D_8004A7C4]) {
    case 1:
        D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4] - 100.0f;
        break;
    case 2:
        D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4] - 140.0f;
        break;
    case 3:
        D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4] - 180.0f;
        break;
    default:
        func_800A4270(&D_8021DA20);
        D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4] - 180.0f;
        break;
    }
}
