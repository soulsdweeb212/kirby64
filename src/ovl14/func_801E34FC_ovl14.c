#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E9560[];
extern u8 D_800E7880[];
extern char func_801E6614[], func_801E66E0[];
void func_800A447C(s32, s32, void *);
extern s32 D_filler;

s32 filler_a(s32 a, s32 b) { return a + b + 1; }
void filler_b(void) { D_filler = 1; }

void func_801E34FC_ovl14(s32 a) {
    D_800E9560[*D_8004A7C4] = 0;
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801E6614 + 0xC0);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 4, func_801E66E0 + 4);
    }
}
