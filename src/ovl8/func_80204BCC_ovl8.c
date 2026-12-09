#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B3520(void);

void func_80204BCC_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800B3520();
    func_800A9EA4(0x10232);
    func_800A9EA4(0x10231);
    func_800AFA14();
}
