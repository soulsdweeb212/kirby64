#include "common.h"

/* identical to func_801E94C4 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800D6B10;
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1EC8(s32, void *);
void func_800BC1FC(s32);
void func_801EA784(s32);

void func_801EAA98(s32 a) {
    if (D_800E9E20[*D_8004A7C4] != 0 && D_800EA520[D_800EA520[*D_8004A7C4]] != 0) {
        D_800EA6E0[D_800EA520[*D_8004A7C4]] = 5.0f;
        func_800BC1FC(D_800EA6E0[D_800EA520[*D_8004A7C4]]);
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EA784);
    }
}
