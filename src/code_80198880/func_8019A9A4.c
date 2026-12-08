#include "common.h"

extern s32 func_8019A900(f32 *);
extern s32 *D_8004A7C4;
extern f32 D_800E2790[];

s32 func_8019A9A4(f32 arg0, f32 arg1) {
    f32 sp[2];
    f32 a;
    s32 r = 0;
    f32 b, d, e;

    if (arg0 != -1.0f) {
        a = D_800E2790[0] + 20.0f;
        b = D_800E2790[*D_8004A7C4];
        if (a < b) d = -(a - b); else d = a - b;
        if (d <= arg0 * 0.5f) r = 1;
    } else {
        r = 1;
    }
    if (arg1 != -1.0f) {
        if (func_8019A900(sp) != 0) {
            if (sp[1] < 0.0f) e = -sp[1]; else e = sp[1];
            if (e <= arg1 * 0.5f) r |= 2;
        }
    } else {
        r |= 2;
    }
    return r;
}
