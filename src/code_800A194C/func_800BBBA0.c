#include "common.h"

extern s32 D_800D6F3C;
extern s32 D_800ED4E0, D_800ED4EC;
extern char D_8022B7C0[], D_8022AED8[], D_8022B428[];
void func_800BBC6C(void);
void func_800BB440(void);

void func_800BBBA0(void) {
    if (D_800D6F3C < 0 || D_800D6F3C >= 7) {
        D_800D6F3C = 0;
    }
    switch (D_800D6F3C) {
        case 0:
            D_800ED4EC = 0;
            break;
        case 3:
        case 4:
            D_800ED4E0 = (s32)D_8022B7C0;
            func_800BBC6C();
            func_800BB440();
            break;
        case 5:
            D_800ED4E0 = (s32)D_8022AED8;
            func_800BBC6C();
            func_800BB440();
            break;
        case 6:
            D_800ED4E0 = (s32)D_8022B428;
            func_800BBC6C();
            func_800BB440();
            break;
        case 1:
        case 2:
            break;
    }
}
