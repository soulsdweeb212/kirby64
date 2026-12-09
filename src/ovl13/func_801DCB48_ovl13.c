#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800E9FE0[];
extern s32 D_800D7098[], D_800E98E0[], D_800DDC50[], D_800DF150[];
extern void D_801DCEC0(void);
extern void D_801E2EE4(void);
void func_800B2288(s32, s32);
s32 func_800A94F4(s32);
void func_800FB914(s32);
void func_800A447C(s32, s32, void *);

void func_80257524(void);

void func_801DCB48_ovl13(void) {
    s32 v = func_800A94F4(0x10437);
    D_800E9FE0[*D_8004A7C4] = (s32 *)v;
}


