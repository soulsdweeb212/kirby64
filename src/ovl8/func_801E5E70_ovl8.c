#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B33F4(void);

extern s32 D_801CBB30;
extern f32 D_8021D030;

void func_801E5E70_ovl8(s32 arg0) {
    void *temp_v1;

    D_800DDFD0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBB30;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 4))) + 0x38)) = 0.0f;
    temp_v1 = (*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 4));
    (*(f32 *)((u8 *)(temp_v1) + 0x30)) = (f32) (*(f32 *)((u8 *)(temp_v1) + 0x38));
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800AA018(0x101F5);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_8021D030;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AFA14();
}
