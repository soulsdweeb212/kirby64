#include "common.h"

void pad_80213458(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CC18;

void func_80213458_ovl8(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 7, &D_8021CC18);
    goto loop_1;
}
