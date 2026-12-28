#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAC20[];
extern u8 D_801CB470[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800B4924(void);

extern s32 D_801C89A0;
extern f32 D_8021CEE8;

void func_801D8260_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800E8E60[*D_8004A7C4] = 1;
    D_800E48D0[*D_8004A7C4] = 2.0f;
    D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800E48D0[*D_8004A7C4];
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_8021CEE8;
    *(f32 *)((u8 *)(*(void **)((u8 *)D_800DFBD0[*D_8004A7C4] + 8)) + 0x30) = D_800EA6E0[*D_8004A7C4];
    D_800EAC20[*D_8004A7C4] = 0.0f;
    *(f32 *)((u8 *)(*(void **)((u8 *)D_800DFBD0[*D_8004A7C4] + 8)) + 0x34) =
        *(f32 *)((u8 *)(*(void **)((u8 *)D_800DFBD0[*D_8004A7C4] + 8)) + 0x38) = D_800EAC20[*D_8004A7C4];
    *(s32 **)((u8 *)D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C89A0;
    *(u8 **)((u8 *)D_800E1B50[*D_8004A7C4] + 0x98) = D_801CB470;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800DDC50[*D_8004A7C4] = 0;
}
