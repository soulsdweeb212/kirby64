#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];

s32 func_8019F410(s32);                         /* extern */

void func_801EB158_ovl8(s32 arg0) {
    func_8019F410((*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8)));
}
