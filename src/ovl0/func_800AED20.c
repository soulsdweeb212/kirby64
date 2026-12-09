#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E0B90[];
void func_8000BFA0(s32 *, s32);

void func_800AED20(f32 a0) {
    if (a0 != D_800E0B90[*D_8004A7C4]) {
        D_800E0B90[*D_8004A7C4] = a0;
        func_8000BFA0(D_8004A7C4, *(s32 *)&D_800E0B90[*D_8004A7C4]);
    }
}
