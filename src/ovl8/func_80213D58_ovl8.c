#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);

void func_80213D58_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AA018(0x1024D);
    func_800A7678(0xD1);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 3;
}
