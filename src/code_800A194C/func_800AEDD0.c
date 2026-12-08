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



