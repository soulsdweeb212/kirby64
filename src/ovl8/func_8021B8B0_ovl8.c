#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E93A0[];
extern s32 D_800E9720[];
extern f32 D_8021DEF0;

s32 func_80018A44(s32);
f32 *func_80019090(f32 *v, s32 axis, f32 angle);

void func_8021B8B0_ovl8(s32 arg0) {
    s32 dir;
    s32 pad;
    f32 v[3];

    if (D_800E93A0[*D_8004A7C4] != -1) {
        if (func_80018A44(2) == 0) {
            dir = D_800E93A0[*D_8004A7C4] - 1;
        } else {
            dir = D_800E93A0[*D_8004A7C4] + 1;
        }
        dir = (dir < 0) ? 7 : (dir >= 8) ? 0 : dir;
    } else {
        dir = func_80018A44(8);
    }
    v[1] = -2.0f;
    v[2] = 0.0f;
    v[0] = 0.0f;
    func_80019090(v, 4, dir * D_8021DEF0);
    D_800E64D0[*D_8004A7C4] = v[0];
    D_800E3210[*D_8004A7C4] = v[1];
    D_800E9720[*D_8004A7C4] = 20;
    if (dir >= 0 && dir < 4) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_800E93A0[*D_8004A7C4] = dir;
}
