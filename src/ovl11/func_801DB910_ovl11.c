#include "common.h"

extern s32 D_800D7098[];

s32 func_801DB944_ovl11();                      /* extern */

void func_801DB910_ovl11(s32 arg0) {
    if ((*(s32 *)((u8 *)(D_800D7098) + 0x14)) == 0) {
        (*(s32 *)((u8 *)(D_800D7098) + 0x2C)) = 0;
        func_801DB944_ovl11();
    }
}
