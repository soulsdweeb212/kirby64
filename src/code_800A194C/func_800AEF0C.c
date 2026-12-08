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

void func_800AEDD0(f32 a0, s32 a1);

void func_800AEE20(s32 arg0, f32 arg1);

void func_800AED20(f32 a0);

void func_800AEF0C(s32 arg0, f32 arg1, s32 *arg2) {
    D_800DF310[*arg2] = 0;
    D_800DD8D0[*arg2] &= 0x3FFFFFFF;
    func_8000C17C(arg2, arg0, arg1);
    if (arg1 != 0.0f) {
        func_8000E324(arg2);
    }
}
