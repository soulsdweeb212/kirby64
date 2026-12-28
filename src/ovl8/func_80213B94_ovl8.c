#include "common.h"

void pad_80213B94(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

extern s32 D_800DDC50[];
extern s32 *D_8004A7C4;
extern u8 D_8021CC74[];
void func_800A447C(s32, s32, void *);

void func_80213B94_ovl8(s32 arg0) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 4, D_8021CC74);
    }
}
