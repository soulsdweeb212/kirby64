#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E93A0[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_8021B788_ovl8(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9720[*D_8004A7C4] = 0;
    D_800E93A0[*D_8004A7C4] = -1;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA864(0x105E6, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800A9EA4(0x105E7);
    func_800AFA14();
}
