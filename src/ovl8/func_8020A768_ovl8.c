#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EA520[];
void func_800A2300(s32);

extern f32 D_8021DB78;

void func_8020A768_ovl8(void *arg0) {
    s32 *temp_v0;

    (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x10))) + 0x30)) = (f32) D_8021DB78;
    temp_v0 = &D_800EA520[*D_8004A7C4];
    if (*temp_v0 == 0) {
        *temp_v0 = (*(s32 *)((u8 *)(arg0) + 0x48));
        (*(s32 *)((u8 *)(arg0) + 0x48)) = 0;
        func_800A2300((s32) arg0);
    }
}
