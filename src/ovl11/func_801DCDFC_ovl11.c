#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801DCDFC_ovl11(void) {
    if (ABSF(D_800EA6E0[*D_8004A7C4]) >= 6.0f) {
        D_800EA8A0[*D_8004A7C4] = -D_800EA8A0[*D_8004A7C4];
    }
}
