#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
void func_800A9760(s32);
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_800B3520(void);

void func_80203DFC_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E9E20[*D_8004A7C4] = 0;
    func_800B3520();
    func_800A9760(0x10046);
    func_800A9EA4(0x101E9);
    func_800AA864(0x101E8, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
