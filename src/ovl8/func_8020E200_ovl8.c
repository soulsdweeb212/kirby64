#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800AA018(s32);
void func_800AF314(void);
void func_800AFA14(void);

void func_8020E200_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x10087);
    func_800AF314();
    func_800AFA14();
}
