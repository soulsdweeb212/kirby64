#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void *D_800DF150[];
extern s32 D_8018EE04;
void func_8000B6BC(s32);
void func_801824B0(void);
void filler_a(void) {}
s32 filler_b(s32 a, s32 b) { return a + b + 1; }
void func_80182414(a0) s32 a0; {
    D_8018EE04 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 10;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_801824B0;
loop:
    func_8000B6BC(1);
    goto loop;
}
