#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
void func_801A03E4(s32 arg0);

void func_801F24FC_ovl8(s32 arg0) {
    func_801A03E4((*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8)));
}
