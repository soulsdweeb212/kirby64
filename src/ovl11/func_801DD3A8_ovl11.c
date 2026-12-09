#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9720[];
void func_800AFA14(void);

void func_801DD3A8_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E9720[*D_8004A7C4] = 0xB4;
    func_800AFA14();
}
