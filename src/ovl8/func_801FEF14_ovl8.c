#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_80199F1C(s32);

void func_801FEF14_ovl8(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800A9EA4(0x10127);
    func_8000B6BC(8);
    func_80199F1C(arg0);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
