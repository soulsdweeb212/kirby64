#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 D_800E7880[];
void func_800AA018(s32);
void func_800AF27C(void);

s32 func_8021161C_ovl8(s32);                /* extern */

void func_80210E54_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    if (D_800E7880[*D_8004A7C4] == 3) {
        func_800AA018(0x1024A);
        func_800AF27C();
        func_8021161C_ovl8(1);
        func_800AF27C();
        func_800AF27C();
        func_8021161C_ovl8(1);
        func_800AF27C();
        func_800AF27C();
    } else {
        func_800AA018(0x1024B);
        func_800AF27C();
        func_8021161C_ovl8(2);
        func_800AF27C();
        func_800AF27C();
        func_8021161C_ovl8(2);
        func_800AF27C();
        func_800AF27C();
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
