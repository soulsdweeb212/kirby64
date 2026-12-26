#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
s32 func_800AA018(s32);
s32 func_800AF27C(f32 *);
extern s32 D_801CC9F4;
extern f32 D_8021DC64;

void func_8020F684_ovl8(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(p + 0x98) = &D_801CC9F4;
    func_800AA018(0x100F2);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DC64;
    func_800AF27C(D_800E6690);
    D_800DDC50[*D_8004A7C4] = 4;
}
