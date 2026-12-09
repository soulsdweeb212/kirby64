#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_801E54C4[];
void func_800A447C(s32, s32, void *);

s32 filler_a(s32 a) { return a; }
s32 filler_b(s32 a, s32 b) { return a + b + 1; }

void func_801E40F4_ovl16(s32 a0) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 4, D_801E54C4);
    }
}
