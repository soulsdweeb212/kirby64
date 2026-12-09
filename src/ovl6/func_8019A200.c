#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_8019A200(s32 arg0) {
    f32 t;

    if (D_800E6850[*D_8004A7C4] == 65535.0f) {
        t = D_800E6850[*D_8004A7C4];
    } else {
        t = D_800E6850[*D_8004A7C4] * 0.5f;
    }
    D_800E64D0[*D_8004A7C4] *= 0.5f;
    D_800E6690[*D_8004A7C4] = D_800E64D0[*D_8004A7C4] * 0.5f;
    D_800E6850[*D_8004A7C4] = ABSF(t);

    if (D_800E3C90[*D_8004A7C4] == 65535.0f) {
        t = D_800E3C90[*D_8004A7C4];
    } else {
        t = D_800E3C90[*D_8004A7C4] * 0.5f;
    }
    D_800E3210[*D_8004A7C4] *= 0.5f;
    D_800E3750[*D_8004A7C4] *= 0.5f;
    D_800E3C90[*D_8004A7C4] = ABSF(t);
}
