#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E4C50[];
extern s32 D_800EA520[];
extern f32 D_800EA8A0[];
extern f32 D_801E0C10;
extern f32 D_801E0C14;

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801DB684_ovl10(f32 arg0) {
    s32 dir = 0;

    if (ABSF(D_800E4C50[*D_8004A7C4]) < D_800EA8A0[*D_8004A7C4]) {
        if (D_801E0C10 < ABSF(arg0)) {
            dir = (arg0 < 0.0f) ? -1 : 1;
            D_800EA520[*D_8004A7C4] = 1;
        } else {
            D_800EA520[*D_8004A7C4] = 0;
        }
    } else if (D_801E0C14 < ABSF(arg0)) {
        dir = (arg0 < 0.0f) ? -1 : 1;
    }
    D_800E4C50[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * dir;
}
