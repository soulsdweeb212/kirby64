#include "common.h"

void pad_801AF314(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_801CD594;

void func_801AF314(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_801CD594);
    goto loop_1;
}
