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

void func_8025A38C(s32 a) {
    func_800B19F4(0x71, *D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = (s32)func_800B6474;
    D_800DDC50[*D_8004A7C4] = 0;
    D_801DFA5C(a);
}

void func_8025A3FC(s32 a) {
    while (1) {
        D_800DF150[*D_8004A7C4] = (s32)D_801DFB00;
        func_800A447C(D_800DDC50[*D_8004A7C4], 2, D_801E2F14);
    }
}

void func_8025A4A0(s32 a) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 2, D_801E2F1C);
}

void func_8025A0C0(void) {
    s32 v = func_800A94F4(0x1044E);
    D_800EC2E0[*D_8004A7C4] = v;
}
