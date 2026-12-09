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

void func_802574E8(void);

void func_801DCB00_ovl13(s32 a) {
    s32 v = D_800D7098[a];
    if (v != 0) {
        D_800E98E0[v] = 2;
    }
    func_800FB914(3);
}

