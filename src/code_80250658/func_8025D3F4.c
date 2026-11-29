#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_801E2F84[];
void func_800A447C(s32, s32, void *);

void filler_a(void) {}
s32 filler_b(s32 a, s32 b) { return a + b + 1; }

void func_8025D3F4(s32 a0) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 3, D_801E2F84);
    }
}
