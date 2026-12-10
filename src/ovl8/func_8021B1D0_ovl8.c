#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_8021B1D0_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E9E20[*D_8004A7C4] = 0;
    func_800A9EA4(0x105DB);
    func_800AA864(0x105DA, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800A9EA4(0x105E3);
    func_800A9EA4(0x105E2);
    func_800AFA14();
}
