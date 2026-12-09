#include "common.h"

void func_800A7678(s32);
void func_800BC258(s32);
void func_800BD374(s32, s32);
extern s32 D_800D55D0[];
extern s32 D_800D6E60;
extern s32 D_800D6E98;
extern s32 D_800D6EBC;
extern s32 D_800F4D10;

void func_800BD7FC(void) {
    s32 flag;
    s32 i;

    if (--D_800D6EBC > 0) {
        return;
    }
    D_800D6EBC = 0;
    if (D_800F4D10 == 0) {
        goto next;
    }
loop:
    D_800D6EBC = D_800D55D0[++D_800F4D10];
    if (D_800D6EBC < 0) {
        D_800F4D10 = 0;
        D_800D6EBC = 0;
        return;
    }
    flag = 0;
    if (D_800D6EBC >= 10) {
        flag = 1;
    }
    for (i = 0; i < 30; i++) {
        func_800BD374(i, flag);
    }
    return;
next:
    if (D_800D6E98 != D_800D6E60) {
        if (++D_800D6E98 >= 30) {
            D_800F4D10 = 0;
            D_800D6E60 -= 30;
            D_800D6E98 = 0;
            func_800A7678(1);
            func_800BC258(1);
            goto loop;
        }
        D_800D6EBC = 3;
        func_800A7678(0x117);
        func_800BD374(D_800D6E98 - 1, 1);
    }
}
