#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE190[];
void func_800AFA14(void);

void func_80177130_ovl5(s32 arg0) {
    D_800DE190[*D_8004A7C4] = 0;
    func_800AFA14();
}
