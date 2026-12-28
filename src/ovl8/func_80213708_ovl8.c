#include "common.h"

void pad_80213708(s32 *p) {
    p[0] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CC5C;

void func_80213708_ovl8(s32 arg0) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021CC5C);
    }
}
