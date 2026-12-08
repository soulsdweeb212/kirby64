#include "common.h"

s32 func_80035360(void);
void func_80035380(s32);
extern u32 D_8003FBA0;

void func_80034AA0(u32 mask) {
    register s32 saveMask = func_80035360();
    D_8003FBA0 |= mask;
    func_80035380(saveMask);
}
