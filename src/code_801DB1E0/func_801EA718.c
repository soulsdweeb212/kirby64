#include "common.h"

/* identical to func_801E8F24 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
extern s32 D_800E8920[];
extern f32 D_800E64D0[], D_800E6A10[], D_800E3210[], D_800E3750[];
extern f32 D_801F4B50;
extern char D_801F4588;
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_801E91B0(s32 a);

void func_801EA718(s32 a) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E91B0);
    }
}

void func_801E9128(s32 a) {
    D_800E8920[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801F4B50;
    D_800E3210[*D_8004A7C4] = 13.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
}

void func_801E91B0(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 6, &D_801F4588);
}
