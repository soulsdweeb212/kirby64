#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
void func_800AFA14(void);

void func_801FC194_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4] = 1;
    D_800E9AA0[*D_8004A7C4] = 0x1E;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800A9EA4(0x10106);
    func_800A9EA4(0x10107);
    func_800AFA14();
}
