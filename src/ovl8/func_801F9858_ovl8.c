#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
extern f32 D_8021D95C;
extern f32 D_8021D960;
void func_800B1EC8(s32, void *);
void func_801F94D0_ovl8(s32 arg0);
void func_8019B164();

void func_801F9858_ovl8(s32 arg0) {
    u8 *temp_a2 = D_800E1B50[*D_8004A7C4];

    if (D_800E9E20[*D_8004A7C4] != 0) {
        func_8019B164();
        D_800E9AA0[*D_8004A7C4] = 0x50;
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        *(s8 *)(temp_a2 + 0x3C) = 3;
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            D_800E9020[*D_8004A7C4] = D_8021D95C;
        } else {
            D_800E9020[*D_8004A7C4] = D_8021D960;
        }
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 3.0f;
        *(f32 *)(temp_a2 + 0x20) = D_800E64D0[*D_8004A7C4];
        *(f32 *)(temp_a2 + 0x24) = D_800E6690[*D_8004A7C4];
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F94D0_ovl8);
    }
}
