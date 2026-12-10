#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_801CDA5C;

void func_801C2020(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_801CDA5C);
    goto loop_1;
}
