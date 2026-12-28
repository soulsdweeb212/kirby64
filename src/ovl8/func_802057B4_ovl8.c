#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E7B20[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_80198880(void *);
void func_801A0D50(void *);
void func_8020554C_ovl8(s32 arg0);

extern s32 D_801C417C;
extern s32 D_801CC49C;

void func_802057B4_ovl8(s32 arg0) {
    u8 *sp1C;
    f32 sp18;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    sp18 = D_800E7B20[*D_8004A7C4];
    func_80198880(&D_801C417C);
    D_800E7B20[*D_8004A7C4] = sp18;
    (*(s32 **)((u8 *)(sp1C) + 0x98)) = &D_801CC49C;
    func_801A0D50(func_8020554C_ovl8);
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    func_800A9EA4(0x10238);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
