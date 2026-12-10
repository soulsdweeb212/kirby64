#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_800A9760(s32);
void func_800A9F98(s32, f32);
void func_800AF27C(void);

extern s32 D_801CCE50;

void func_80217DC4_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    func_800A9760(0x1000A);
    D_800DDFD0[*D_8004A7C4] = 6;
    (*(s32 **)((u8 *)(sp1C) + 0x98)) = &D_801CCE50;
    D_800E8920[*D_8004A7C4] = 1;
    (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10))) + 0x38)) = 0.0f;
    func_800A9F98(0x10036, 2.0f);
    func_800A9F98(0x10037, 2.0f);
    func_800AF27C();
    func_800A9760(0x10009);
    D_800DDC50[*D_8004A7C4] = 0;
}
