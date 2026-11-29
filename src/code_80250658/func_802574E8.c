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

void func_80257524(void) {
    s32 a = *D_800E9FE0[*D_8004A7C4];
    if (a != 0) {
        func_800B2288(a, 0);
    }
}

void func_802574E8(void) {
    s32 v = func_800A94F4(0x10437);
    D_800E9FE0[*D_8004A7C4] = (s32 *)v;
}

void func_802574A0(s32 a) {
    s32 v = D_800D7098[a];
    if (v != 0) {
        D_800E98E0[v] = 2;
    }
    func_800FB914(3);
}

void func_802577BC(s32 a) {
    while (1) {
        D_800DF150[*D_8004A7C4] = (s32)D_801DCEC0;
        func_800A447C(D_800DDC50[*D_8004A7C4], 6, D_801E2EE4);
    }
}
