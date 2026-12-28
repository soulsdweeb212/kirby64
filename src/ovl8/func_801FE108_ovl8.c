#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9C60[];
extern f32 D_8021D9BC;

s32 func_80199628(s32, u8 *, f32 *);

void func_801FE108_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021D9BC;
    if (*(s8 *)(temp_a1 + 0x3B) == 2) {
        D_800DDC50[*D_8004A7C4] = 4;
        D_800E9C60[*D_8004A7C4] = 1;
    } else {
        D_800DDC50[*D_8004A7C4] = 0;
    }
    *(s8 *)(temp_a1 + 0x3B) = -1;
    func_80199628(arg0, temp_a1, D_800E6690);
}
