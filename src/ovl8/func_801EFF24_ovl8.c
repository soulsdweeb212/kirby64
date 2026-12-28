#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800E9E20[];
void func_8019F3B0(void);
s32 func_801A0D74(s32);

void func_801EFF24_ovl8(s32 arg0) {
    (*(f32 *)((u8 *)(*(void **)((u8 *)(*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C)) + 0x10)) + 0x38)) -= 0.05235988f;
    if (D_800E9E20[*D_8004A7C4] > 0) {
        D_800E9E20[*D_8004A7C4]--;
    }
    if (D_800E9E20[*D_8004A7C4] <= 0) {
        func_801A0D74(arg0);
    }
    func_8019F3B0();
}
