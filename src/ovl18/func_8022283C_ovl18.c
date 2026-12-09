#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_80199F1C(s32);
s32 func_8019BD38();

void func_8022283C_ovl18(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    if ((func_8019BD38() != 0) && ((*(u8 *)((u8 *)(sp1C) + 0x3C)) == 0)) {
        func_80199F1C(arg0);
    }
}
