#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DEF90[], D_800DF150[], D_800DDFD0[], D_800EC2E0[];
extern void D_801DFA5C(s32);
extern void D_801DFB00(void);
extern void D_801E2F14(void);
extern void D_801E2F1C(void);
void func_800B19F4(s32, s32);
void func_800B6474(void);
s32 func_800A94F4(s32);
void func_800A447C(s32, s32, void *);

void func_801DF9EC_ovl13(s32 a) {
    func_800B19F4(0x71, *D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = (s32)func_800B6474;
    D_800DDC50[*D_8004A7C4] = 0;
    D_801DFA5C(a);
}



