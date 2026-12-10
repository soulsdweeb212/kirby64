#include "common.h"

void pad_801BAB0C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_801CD798;

void func_801BAB0C(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_801CD798);
    goto loop_1;
}
