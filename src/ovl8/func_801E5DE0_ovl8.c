#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 *D_800DFBD0[];
void func_8019B2C0(s32 mode);
void func_801A0D74(void);

void func_801E5DE0_ovl8(void) {
    f32 temp_fv0;

    func_801A0D74();
    func_8019B2C0(1);
    temp_fv0 = *(f32 *)((u8 *)(*(void **)((u8 *)(*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C)) + 0x10)) + 0x30);
    *(f32 *)((u8 *)(*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 4)) + 0x20) = ((temp_fv0 < 0.0f) ? -temp_fv0 : temp_fv0) * 10.0f;
}
