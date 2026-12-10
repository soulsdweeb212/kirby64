#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
void func_800A9EA4(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern f32 D_8021DD70;
extern f32 D_8021DD74;

void func_8021306C_ovl8(s32 arg0) {
    f32 temp_fv0;
    void *temp_v0;

    func_801A0D74(arg0);
    temp_v0 = (*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10));
    temp_fv0 = (*(f32 *)((u8 *)(temp_v0) + 0x30));
    if (temp_fv0 < D_8021DD70) {
        (*(f32 *)((u8 *)(temp_v0) + 0x30)) = (f32) (temp_fv0 + D_8021DD74);
    } else {
        func_800A9EA4(0x10163);
    }
    func_8019F3B0();
}
