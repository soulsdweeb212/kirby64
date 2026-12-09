#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E83E0[];
extern s32 D_800EBBE0[];
s32 func_8019DD78(u8 arg0, s32 arg1);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

void func_801DFE00_ovl8(s32 arg0) {
    func_801A0D74(arg0);
    func_8019F3B0();
    if (D_800E83E0[*D_8004A7C4] != 0) {
        D_800EBBE0[*D_8004A7C4] = func_8019DD78(0xDU, 1);
    }
}
