#include "common.h"

void pad_801D0D78(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021BABC;

void func_801D0D78_ovl8(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 0xB, &D_8021BABC);
    goto loop_1;
}
