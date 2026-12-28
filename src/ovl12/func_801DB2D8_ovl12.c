#include "common.h"

void pad_801DB2D8(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_801E5A98[];
void func_800A447C(s32, s32, void *);

void func_801DB2D8_ovl12(s32 arg0) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 0x10, D_801E5A98);
    }
}
