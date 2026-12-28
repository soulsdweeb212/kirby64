#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800EA520[];
extern f32 D_801CE34C;
void func_800B1EC8(s32, void *);
void func_801B63E4(s32 arg0);

void func_801B6678(s32 arg0) {
    s32 t;
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    if (p[0x3C] == 0) {
        if (((D_800E64D0[*D_8004A7C4] < 0.0f) ? -D_800E64D0[*D_8004A7C4] : D_800E64D0[*D_8004A7C4]) <= ((D_800E6690[*D_8004A7C4] < 0.0f) ? -D_800E6690[*D_8004A7C4] : D_800E6690[*D_8004A7C4]) && D_800EA520[*D_8004A7C4] == -1) {
            D_800E6690[*D_8004A7C4] = 0;
            D_800EA520[*D_8004A7C4] = 0x34;
            return;
        }
    }
    t = D_800EA520[*D_8004A7C4];
    if (t == 0) {
        D_800E6690[*D_8004A7C4] = 0;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801CE34C;
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B63E4);
    } else if (t != -1) {
        D_800EA520[*D_8004A7C4] = t - 1;
    }
}
