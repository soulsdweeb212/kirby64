#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9720[];
void func_800AFA14(void);

void func_80221A84_ovl18(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9720[*D_8004A7C4] = 0x1E;
    func_800AFA14();
}
