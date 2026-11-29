#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEDD0[], D_800DF150[], D_800DEF90[], D_800DEC10[];
extern s32 D_800BE4F8, D_800BE508, D_800D6B54;
extern u8 D_800E7880[];
extern void func_8019BB58(void), func_800B1434(void), func_800B1F68(s32, void *), func_800AFBB4(s32, s32 *), func_800A75B0(s32, s32), func_80020998(s32, s32), func_8000B6BC(s32), func_800F6C40(s32, s32), func_800AFA14(void);
void func_801D447C(s32 arg0) {
    func_8019BB58();
    D_800DEDD0[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800AFBB4(0, D_8004A7C4);
    if (D_800D6B54 == 0) {
        func_800A75B0(0, 0x99999999);
        func_80020998(0, 0x7800);
    }
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
        func_8000B6BC(0x5A);
        if (D_800BE4F8 == 1) {
            func_800F6C40(D_800BE508 + 1, 0);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    func_800AFA14();
}
