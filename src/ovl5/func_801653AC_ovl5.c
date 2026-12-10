#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_8012E7C0[];
void func_800B1900(u16);

void func_801653AC_ovl5(s32 arg0) {
    if (((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) != 0) || ((*(u8 *)((u8 *)(D_8012E7C0) + 5)) != 0xE)) {
        func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
    }
}
