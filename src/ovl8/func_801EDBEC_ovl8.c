#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
s32 func_80018A44(s32);
void func_800A9760(s32);
void func_800B33F4(void);
void func_800B72AC(s32 arg0);
s32 func_800F9974(s32 *, f32 *, f32);
s32 func_8019B918(void);
void func_8019D958(u16);
void func_801A0D50(void *);
void func_801A2ADC(void *);
void func_801A3E80(s32);
void func_801ECAD8_ovl8(s32 arg0);

extern void *D_8021C1E4[];
extern void *D_8021C1F0[];
extern void *D_8021C1FC[];
extern s32 D_8021C208[];
extern s32 D_8021C214[];
extern s32 D_8021C220[];
extern f32 D_8021C22C[];
extern s32 D_8021C238[];
extern f32 D_8021C244[];

void func_801EDBEC_ovl8(s32 arg0) {
    s32 pad;
    s32 idx;
    s32 temp_v0;
    f32 temp_fs0;
    u8 *temp_s0;

    temp_s0 = D_800E1B50[*D_8004A7C4];
    idx = D_800E7880[*D_8004A7C4] - 5;
    func_801A0D50(func_801ECAD8_ovl8);
    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    switch (D_800E77A0[*D_8004A7C4]) {
    case 0x42:
    case 0x5D:
    case 0x5E:
    case 0x5F:
        *(void **)(temp_s0 + 0x88) = D_8021C1E4[idx];
        func_800A9760(D_8021C208[idx]);
        break;
    case 0x4B:
    case 0x64:
    case 0x65:
    case 0x66:
        *(void **)(temp_s0 + 0x88) = D_8021C1F0[idx];
        func_800A9760(D_8021C214[idx]);
        break;
    case 0x4C:
    case 0x68:
    case 0x69:
    case 0x6A:
        *(void **)(temp_s0 + 0x88) = D_8021C1FC[idx];
        func_800A9760(D_8021C220[idx]);
    default:
        break;
    }
    {
        u8 *temp_v0_2 = *(u8 **)(temp_s0 + 0x88);
        *(s32 *)(temp_s0 + 0x8C) = *(s32 *)(temp_v0_2 + 0x14);
        *(s32 *)(temp_s0 + 0x94) = *(s32 *)(temp_v0_2 + 0x18);
        D_800E0490[*D_8004A7C4] = *(void **)(temp_v0_2 + 0x10);
    }
    func_801A2ADC(*(void **)(*(u8 **)(temp_s0 + 0x88) + 0x10));
    D_800E7B20[*D_8004A7C4] = *(f32 *)*(u8 **)(temp_s0 + 0x88);
    *(f32 *)(*(u8 **)(temp_s0 + 0x80) + 0x10) = D_8021C244[idx];
    *(f32 *)(*(u8 **)(temp_s0 + 0x80) + 0x18) = -800.0f;
    D_800E3210[*D_8004A7C4] = -4.0f;
    temp_fs0 = (func_80018A44(0x41) * 10.0f) - 320.0f;
    if (func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], temp_fs0) != 0) {
        temp_fs0 = -temp_fs0;
        if (func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], temp_fs0) != 0) {
            func_8019D958(((u16 *)D_8004A7C4)[1]);
        }
    }
    temp_v0 = D_800E5F90[*D_8004A7C4];
    if ((temp_v0 == 2) || (temp_v0 == 4)) {
        *(s8 *)(temp_s0 + 0x40) = 1;
        func_801A3E80(arg0);
    }
    D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    D_800E25D0[*D_8004A7C4] = D_800E25D0[0];
    D_800E2790[*D_8004A7C4] = D_800E2790[0];
    D_800E2950[*D_8004A7C4] = D_800E2950[0];
    while (func_8019B918() == 0) {
        D_800E2790[*D_8004A7C4] += 40.0f;
    }
    D_800E25D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] += D_8021C22C[idx];
    D_800E2950[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = D_8021C238[idx];
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 0;
}
