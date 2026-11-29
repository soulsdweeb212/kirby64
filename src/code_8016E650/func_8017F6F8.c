#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void *D_800DF150[];
extern u8 func_8018EDC4[];
void func_8000B6BC(s32);
void func_8017F7B0(void);
s32 filler_a(s32 a, s32 b) { return a + b + 1; }
s32 filler_b(s32 a, s32 b) { return a + b + 1; }
void func_8017F6F8(a0) s32 a0; {
    *(s32 *)&func_8018EDC4[0x18] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 10;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8017F7B0;
    while (1) func_8000B6BC(1);
}
