#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AEFFC(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800B3520(void);

void func_80224E50_ovl18(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    func_800AA018(0x101DC);
    func_800AA018(0x101DD);
    func_800B3520();
    D_800E98E0[*D_8004A7C4] = 0;
    func_800AF27C();
    func_800AA018(0x101CC);
    func_800AA018(0x101CD);
    func_800AF27C();
    func_800AA018(0x101CE);
    func_800AA018(0x101CF);
    D_800E98E0[*D_8004A7C4] = 1;
    func_800A7678(0x160);
    func_8000B6BC(5);
    D_800E98E0[*D_8004A7C4] = 2;
    func_800AEFFC(7);
    func_800AA018(0x101D0);
    func_800AA018(0x101D1);
    func_8000B6BC(4);
    D_800E98E0[*D_8004A7C4] = 0;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
