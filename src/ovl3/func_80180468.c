#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void *D_800DF150[];
void func_8000B6BC(s32);
void func_80180510(void);
void filler_a(void) {}
void func_80180468(a0) s32 a0; {
    D_800E98E0[*D_8004A7C4] = 10;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_80180510;
loop:
    func_8000B6BC(1);
    goto loop;
}
