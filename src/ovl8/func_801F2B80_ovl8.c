#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_8019C844(f32 *arg0);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801F2B80_ovl8(f32 *arg0) {
    if (ABSF(D_800E64D0[*D_8004A7C4]) < ABSF(D_800E6690[*D_8004A7C4])) {
        func_8019C844(arg0);
        if (arg0[1] != 0.0f) {
            D_800E64D0[*D_8004A7C4] = arg0[0];
            D_800E6690[*D_8004A7C4] = arg0[1];
            if (arg0[2] < 0.0f) {
                D_800E6850[*D_8004A7C4] = -arg0[2];
            } else {
                D_800E6850[*D_8004A7C4] = arg0[2];
            }
        }
    }
}
