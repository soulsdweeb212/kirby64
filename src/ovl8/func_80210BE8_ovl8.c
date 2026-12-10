#include "common.h"

void pad_80210BE8(s32 *p) {
    p[0] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CB38;

void func_80210BE8_ovl8(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021CB38);
    goto loop_1;
}
