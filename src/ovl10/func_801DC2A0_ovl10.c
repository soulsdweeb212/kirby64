#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern s32 D_800EA520[];
s32 func_80018A44(s32);

void func_801DC2A0_ovl10(f32 arg0) {
    s32 v;
    s32 prev;
    s32 r;

    r = func_80018A44(6);
    v = (r >= 3) ? 2 : (r > 0) ? 1 : r;
    prev = D_800E9560[*D_8004A7C4];
    if (v == prev) {
        v = (v + 1 >= 3) ? 0 : v + 1;
    }
    if (D_800E93A0[*D_8004A7C4] == 1 && prev == 0) {
        v = 2;
    }
    if (D_800E93A0[*D_8004A7C4] == 2 && prev == 0) {
        v = 1;
    }
    D_800E93A0[*D_8004A7C4] = prev;
    D_800E9560[*D_8004A7C4] = v;
    D_800EA520[*D_8004A7C4] = 2;
}
