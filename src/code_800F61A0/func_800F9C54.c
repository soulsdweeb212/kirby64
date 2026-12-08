#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800D6CD0[];
extern u8 D_800E76C0[];

void func_800F753C(void);

s32 func_800F9974(s32 *, f32 *, f32);
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

s32 func_800F98EC(s32 arg0, f32 arg1);

void func_8001E300(f32 *, s32, f32);
void func_800A455C(s32, f32 *);

void func_800F9C54(s32 arg0, f32 arg1, s32 arg2) {
    f32 v[4];

    func_8001E300(v, arg0, arg1);
    func_800A455C(arg2, v);
}

