#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7730[];
void func_8019DB58(s32 a0, s32 a1);
s32 func_8019DB7C(u8 arg0, u8 arg1, u8 arg2);

void func_8020C0A4_ovl8(void) {
    s32 temp_v0;

    temp_v0 = func_8019DB7C(D_800E7730[*D_8004A7C4], 0x63U, 1U);
    if (temp_v0 != -1) {
        func_8019DB58(*D_8004A7C4, temp_v0);
    }
}
