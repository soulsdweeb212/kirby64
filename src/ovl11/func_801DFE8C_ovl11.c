#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800EA360[];

void func_801DFE8C_ovl11(void) {
    if ((D_800EA360[*D_8004A7C4] == 1) && ((*(s32 *)((u8 *)(D_800D7098) + 0x18)) == 0)) {
        (*(s32 *)((u8 *)(D_800D7098) + 0x18)) = -1;
    }
}
