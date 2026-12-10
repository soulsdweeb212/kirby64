#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_800B3520(void);

void func_80204F80_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E9E20[*D_8004A7C4] = 0;
    func_800B3520();
    func_8000B6BC(0x14);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
