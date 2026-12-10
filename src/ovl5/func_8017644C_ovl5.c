#include "common.h"

extern s16 D_80198824;

void func_8017644C_ovl5(void) {
    if (D_80198824 != 0) {
        D_80198824 += 5;
        if (D_80198824 >= 0xFF) {
            D_80198824 = 0xFF;
        }
    }
}
