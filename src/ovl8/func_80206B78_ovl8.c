#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];

s32 func_800A9EA4(s32);                     /* extern */
s32 func_800AFA14(f32 *);                       /* extern */
s32 func_801A0D50(s32 *);                   /* extern */
extern s32 D_801CC4E4;
extern f32 D_8021DAA8;
extern s32 func_802063AC_ovl8;

void func_80206B78_ovl8(s32 arg0) {
    s32 i = *D_8004A7C4 * 4;
    u8 *p = *(u8 **)((u8 *)D_800E1B50 + i);
    *(s32 *)((u8 *)D_800DDFD0 + i) = 3;
    *(s32 **)(p + 0x98) = &D_801CC4E4;
    func_801A0D50(&func_802063AC_ovl8);
    func_800A9EA4(0x10238);
    D_800E3750[*D_8004A7C4] = 0.0f;
    i = *D_8004A7C4 * 4;
    *(f32 *)((u8 *)D_800E3210 + i) = *(f32 *)((u8 *)D_800E3750 + i);
    D_800E3C90[*D_8004A7C4] = D_8021DAA8;
    func_800AFA14(D_800E3750);
}
