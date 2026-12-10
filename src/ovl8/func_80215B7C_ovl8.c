#include "common.h"

void pad_80215B7C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CCFC;

void func_80215B7C_ovl8(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021CCFC);
    goto loop_1;
}
