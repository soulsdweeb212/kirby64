#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
void func_800A2300(s32);

void func_8020FC14_ovl8(void *arg0) {
    if (D_800E0D50[*D_8004A7C4] == 0) {
        (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x10))) + 0x30)) = 0.0f;
        (*(s32 *)((u8 *)(arg0) + 0x48)) = 0;
        func_800A2300((s32) arg0);
    }
}
