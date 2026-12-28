#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];

void func_800B1EC8(s32, void *);
extern f32 D_8021D9C0;
void func_801FD2C0_ovl8(void);

void func_801FE1EC_ovl8(s32 arg0) {
    s32 *idx = D_8004A7C4;
    u8 *obj = D_800E1B50[*idx];

    if (D_800DDC50[*idx] == 2) {
        D_800E6690[*idx] = 0.0f;
        D_800E64D0[*idx] = D_800E6690[*idx];
        D_800E6850[*idx] = D_8021D9C0;
        D_800DDC50[*idx] = 5;
        func_800B1EC8(D_800DE510[*idx], func_801FD2C0_ovl8);
        return;
    }
    if (obj[0x3C] == 0) {
        obj[0x3C] = 1;
    }
}
