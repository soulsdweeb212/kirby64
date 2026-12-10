#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);

void func_8020B7B8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8000B6BC(0xC);
    func_800AA018(0x1003E);
    func_800A7678(0x9D);
    func_8000B6BC(7);
    D_800E98E0[*D_8004A7C4] = 1;
    func_8000B6BC(3);
    D_800E98E0[*D_8004A7C4] = 0;
    func_800AF27C();
    func_800AA018(0x10041);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 4;
}
