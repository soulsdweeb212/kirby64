#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

extern s32 D_801CBED8;

void func_801F7DE0_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA864(0x10097, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    D_800E8920[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(sp1C) + 0x98)) = &D_801CBED8;
    (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10))) + 0x30)) = 0.0f;
    func_800A7678(0x162);
    func_800AA018(0x10094);
    D_800E3210[*D_8004A7C4] = 9.0f;
    D_800E3750[*D_8004A7C4] = -0.25f;
    func_800AFA14();
}
