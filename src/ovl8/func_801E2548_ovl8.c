#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
void func_8019F3B0(void);
s32 func_801A0D74(s32);

void func_801E2548_ovl8(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    func_8019F3B0();
}
