#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EA1A0[];
void func_8019A0C8(s32 arg0);

void func_801F6A20_ovl8(s32 arg0) {
    func_8019A0C8(arg0);
    D_800EA1A0[*D_8004A7C4] = 0;
}
