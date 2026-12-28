#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_800A9760(s32);
void func_800B33F4(void);
void func_800B72AC(s32 arg0);
void func_801A0D50(void *);
void func_801A2ADC(void *);
void func_801A3E80(s32);
void func_801ECAD8_ovl8(s32 arg0);

extern s32 D_801C399C;
extern s32 D_801C3A28;
extern s32 D_801C3A94;

void func_801EE064_ovl8(s32 arg0) {
    s32 temp_a0;
    u8 *temp_s0;
    s32 *temp_v0;

    temp_s0 = D_800E1B50[*D_8004A7C4];
    func_801A0D50(func_801ECAD8_ovl8);
    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    switch (D_800E77A0[*D_8004A7C4]) {
    case 0x42:
    case 0x5D:
    case 0x5E:
    case 0x5F:
        (*(s32 **)((u8 *)(temp_s0) + 0x88)) = &D_801C399C;
        func_800A9760(0x10050);
        break;
    case 0x4B:
    case 0x64:
    case 0x65:
    case 0x66:
        (*(s32 **)((u8 *)(temp_s0) + 0x88)) = &D_801C3A28;
        func_800A9760(0x1005A);
        break;
    case 0x4C:
    case 0x68:
    case 0x69:
    case 0x6A:
        (*(s32 **)((u8 *)(temp_s0) + 0x88)) = &D_801C3A94;
        func_800A9760(0x1005A);
        break;
    }
    temp_v0 = (*(s32 **)((u8 *)(temp_s0) + 0x88));
    (*(s32 *)((u8 *)(temp_s0) + 0x8C)) = (s32) (*(s32 *)((u8 *)(temp_v0) + 0x14));
    (*(s32 *)((u8 *)(temp_s0) + 0x94)) = (s32) (*(s32 *)((u8 *)(temp_v0) + 0x18));
    D_800E0490[*D_8004A7C4] = (*(void **)((u8 *)(temp_v0) + 0x10));
    func_801A2ADC((*(void **)((u8 *)((*(s32 **)((u8 *)(temp_s0) + 0x88))) + 0x10)));
    (*(f32 *)((u8 *)((*(void **)((u8 *)(temp_s0) + 0x80))) + 0x10)) = 19.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(temp_s0) + 0x80))) + 0x18)) = -800.0f;
    if ((D_800E7880[*D_8004A7C4] == 8) && ((temp_a0 = D_800E5F90[*D_8004A7C4], (temp_a0 == 2)) || (temp_a0 == 4))) {
        (*(s8 *)((u8 *)(temp_s0) + 0x40)) = 1;
        func_801A3E80(arg0);
    }
    D_800E3210[*D_8004A7C4] = 6.0f;
    D_800E64D0[*D_8004A7C4] = (D_800E7880[*D_8004A7C4] == 8) ? 2.0f : -2.0f;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 0;
}
