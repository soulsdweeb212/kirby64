#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E0B90[];
extern s32 D_800DE350[];
extern s32 D_800DF310[];
extern u32 D_800DD8D0[];
void func_8000BFA0(s32, f32);
void func_8000BFA0b(s32 *, s32);
void func_8000C17C(s32 *, s32, f32);
void func_8000E324(s32 *);

void func_800AEDD0(f32 a0, s32 a1) {
    f32 *p = &D_800E0B90[a1];
    if (a0 != *p) {
        s32 x = D_800DE350[a1];
        *p = a0;
        func_8000BFA0(x, a0);
    }
}

void func_800AEE20(s32 arg0, f32 arg1) {
    D_800DF310[*D_8004A7C4] = 0;
    D_800DD8D0[*D_8004A7C4] &= 0x3FFFFFFF;
    func_8000C17C(D_8004A7C4, arg0, arg1);
    if (arg1 != 0.0f) {
        func_8000E324(D_8004A7C4);
    }
}

void func_800AED20(f32 a0) {
    if (a0 != D_800E0B90[*D_8004A7C4]) {
        D_800E0B90[*D_8004A7C4] = a0;
        ((void (*)(s32 *, s32))func_8000BFA0)(D_8004A7C4, *(s32 *)&D_800E0B90[*D_8004A7C4]);
    }
}

void func_800AEF0C(s32 arg0, f32 arg1, s32 *arg2) {
    D_800DF310[*arg2] = 0;
    D_800DD8D0[*arg2] &= 0x3FFFFFFF;
    func_8000C17C(arg2, arg0, arg1);
    if (arg1 != 0.0f) {
        func_8000E324(arg2);
    }
}
