#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14();

void func_801DE0F8_ovl10(s32 a) {
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9560[*D_8004A7C4] = -1;
    D_800E93A0[*D_8004A7C4] = D_800E9560[*D_8004A7C4];
    D_800E9720[*D_8004A7C4] = 0x1E;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x1040F);
    func_800AA864(0x1040E, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
