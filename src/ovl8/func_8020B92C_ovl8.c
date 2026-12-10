#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);

void func_8020B92C_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AA018(0x10042);
    func_800A7678(0xA2);
    func_8000B6BC(0xF);
    func_800A7678(0xA2);
    func_8000B6BC(0xF);
    func_800A7678(0xA2);
    func_8000B6BC(0x1E);
    func_800A7678(0x9E);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 4;
}
