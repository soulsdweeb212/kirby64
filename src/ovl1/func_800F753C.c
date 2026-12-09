#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800D6CD0[];
extern u8 D_800E76C0[];

void func_800F753C(void) {
    s32 v = D_800E76C0[*D_8004A7C4];

    if (v >= 0 && v < 0x40) {
        D_800D6CD0[v] = 1;
    }
}

s32 func_800F9974(s32 *, f32 *, f32);
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];


void func_8001E300(f32 *, s32, f32);
void func_800A455C(s32, f32 *);


