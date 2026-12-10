#include "common.h"

void pad_8021282C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CBC8;

void func_8021282C_ovl8(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021CBC8);
    goto loop_1;
}
