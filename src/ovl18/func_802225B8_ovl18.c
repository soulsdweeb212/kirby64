#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_8022ABE0;
void func_800A447C(s32, s32, void *);
void func_8019BC34(f32 arg0);
void func_801A0D50(void *);
void func_8021F4A0_ovl18(void);
void func_80222570_ovl18(s32 arg0);
void func_802226E0_ovl18(s32 arg0);
extern s32 D_8022A9D0;
void func_802225B8_ovl18(s32 arg0) {
    u8 *sp1C;
    sp1C = D_800E1B50[*D_8004A7C4];
    func_8021F4A0_ovl18();
    (*(s32 **)((u8 *)(sp1C) + 0x98)) = &D_8022A9D0;
    D_800DF150[*D_8004A7C4] = func_802226E0_ovl18;
    D_800E48D0[*D_8004A7C4] = 2.0f;
    D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800E48D0[*D_8004A7C4];
    func_8019BC34(120.0f);
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_80222570_ovl18);
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_8022ABE0);
}
