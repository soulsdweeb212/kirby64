#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
s32 func_801A0D74(s32);

void func_801DD148_ovl12(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 1;
    func_801A0D74(arg0);
}
