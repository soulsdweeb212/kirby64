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

s32 func_800F98EC(s32 arg0, f32 arg1) {
    s32 *p1 = &D_800E5F90[arg0];
    f32 *p2 = &D_800E6BD0[arg0];
    s32 a = *p1;
    f32 b = *p2;
    s32 ret = func_800F9974(&a, &b, arg1);

    if (ret == 0) {
        *p1 = a;
        *p2 = b;
    }
    return ret;
}

void func_8001E300(f32 *, s32, f32);
void func_800A455C(s32, f32 *);

void func_800F9C54(s32 arg0, f32 arg1, s32 arg2) {
    f32 v[4];

    func_8001E300(v, arg0, arg1);
    func_800A455C(arg2, v);
}

f32 func_800F9F10(f32 arg0, s32 arg1) {
    if (arg0 > 1.0f) {
        if (arg1 == 1) {
            return arg0 - 1.0f;
        }
        return 1.0f;
    }
    if (arg0 < 0.0f) {
        if (arg1 == 1) {
            return arg0 + 1.0f;
        }
        arg0 = 0.0f;
    }
    return arg0;
}
