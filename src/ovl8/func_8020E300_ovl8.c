#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AF314(void);

s32 func_8020EA94_ovl8(s32);                /* extern */

void func_8020E300_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x10087);
    func_800AF314();
loop_1:
    func_8020EA94_ovl8(0);
    func_8000B6BC(0xF);
    goto loop_1;
}
