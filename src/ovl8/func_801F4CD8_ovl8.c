#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019BD38();
void func_801F4A14_ovl8(s32 arg0);

void func_801F4CD8_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F4A14_ovl8);
        return;
    }
    if ((func_8019BD38() != 0) && (sp1C[0x3C] == 0)) {
        func_80199F1C(arg0);
    }
}
