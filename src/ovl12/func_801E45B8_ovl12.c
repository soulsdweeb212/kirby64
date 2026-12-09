#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern char D_801E5C04[];
void func_800A447C(s32, s32, void *);

s32 filler_a(s32 a, s32 b) { return a + b + 1; }
s32 filler_b(s32 a, s32 b) { return a + b + 1; }

void func_801E45B8_ovl12(s32 a) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 1, D_801E5C04);
    }
}
