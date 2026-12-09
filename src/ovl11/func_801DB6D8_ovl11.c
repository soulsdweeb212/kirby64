#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800EA360[];
void func_800AFA14(void);

void func_801DB6D8_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800EA360[*D_8004A7C4] = 0;
    func_800AFA14();
}
