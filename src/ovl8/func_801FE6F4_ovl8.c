#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_8021D9C8;

void func_800B1EC8(s32, void *, f32 *, s32 *);
void func_801FE2D8_ovl8(void);

void func_801FE6F4_ovl8(s32 arg0) {
    u8 *obj = D_800E1B50[*D_8004A7C4];

    if (D_800DDC50[*D_8004A7C4] == 1) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_8021D9C8;
        D_800DDC50[*D_8004A7C4] = 4;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FE2D8_ovl8, D_800E6690, D_800DDC50);
    } else if (obj[0x3C] == 0) {
        obj[0x3C] = 1;
    }
}
