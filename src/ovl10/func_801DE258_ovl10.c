#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E93A0[], D_800E9560[], D_800EA520[];
s32 func_80018A44(s32);

void func_801DE258_ovl10(void) {
    s32 v;
    s32 r;
    s32 prev;

    v = D_800E9560[D_800EA520[*D_8004A7C4]];
    if (v != -1) {
        D_800E9560[*D_8004A7C4] = v;
    } else {
        v = func_80018A44(2);
        prev = D_800E9560[*D_8004A7C4];
        r = v;
        if (v == prev && v == D_800E93A0[*D_8004A7C4]) {
            r = v ^ 1;
        }
        D_800E93A0[*D_8004A7C4] = prev;
        D_800E9560[*D_8004A7C4] = r;
        D_800E9560[D_800EA520[*D_8004A7C4]] = r;
    }
}
