#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_8012E860;
void func_800B1900(u16);

void func_80167CCC_ovl5(s32 arg0) {
    if (D_8012E860 == 0) {
        func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
    }
}
