#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A9EA4(s32);
void func_800AFA14(void);

void func_802004B8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800A9EA4(0x10185);
    func_800AFA14();
}
