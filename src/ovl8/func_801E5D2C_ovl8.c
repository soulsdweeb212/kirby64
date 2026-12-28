#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800DE350[];
extern u8 *D_800DFBD0[];
void func_8019B2C0(s32 mode);
s32 func_801A0D74(s32);
void func_8019F410(s32);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801E5D2C_ovl8(s32 arg0) {
    func_801A0D74(arg0);
    func_8019B2C0(1);
    *(f32 *)(*(u8 **)(D_800DFBD0[*D_8004A7C4] + 4) + 0x20) =
        ABSF(*(f32 *)(*(u8 **)(*(u8 **)(D_800DE350[*D_8004A7C4] + 0x3C) + 0x10) + 0x30)) * 10.0f;
    func_8019F410(*(s32 *)(D_800DFBD0[*D_8004A7C4] + 4));
}
