#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DF150[];
extern void D_801DFB00(void);
extern char D_801E2F14[];
void func_800A447C(s32, s32, void *);
extern s32 D_filler;

s32 filler_a(s32 a, s32 b) { return a + b + 1; }
void filler_b(void) { D_filler = 1; }

void func_801DFA5C_ovl13(s32 a) {
    while (1) {
        D_800DF150[*D_8004A7C4] = (s32)D_801DFB00;
        func_800A447C(D_800DDC50[*D_8004A7C4], 2, D_801E2F14);
    }
}
