#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern s32 D_800E0F10[];
extern f32 D_800E41D0[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B1900(u16);
void func_800B5064(void);

extern f32 D_801CE1E0;

void func_801AE304(s32 arg0) {
    f32 *temp_v0;

    func_800A9864(0x100CD, 0x1869F, 0x10);
    D_800DEF90[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = func_800B5064;
    D_800E0F10[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 1;
    D_800DDA90[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 0x25;
    func_800AA018(0x105FB);
    temp_v0 = &D_800E41D0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    *temp_v0 += D_801CE1E0;
    func_800AF27C();
    func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
