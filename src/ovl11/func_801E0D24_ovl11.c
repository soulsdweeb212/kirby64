#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800AFA14(void);

void func_801E0D24_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AFA14();
}
