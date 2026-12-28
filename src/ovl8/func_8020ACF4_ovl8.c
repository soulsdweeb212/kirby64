#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
void func_8000B6BC(s32);
void func_800AA018(s32);

extern s32 D_801CC76C;

void func_8020ACF4_ovl8(s32 arg0) {
    s32 i;
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    *(s32 **)(p + 0x98) = &D_801CC76C;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AA018(0x1003D);
    for (i = 0; i < D_800E9AA0[*D_8004A7C4]; i++) {
        D_800E64D0[*D_8004A7C4] = 0.0f;
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.375f;
        D_800E6850[*D_8004A7C4] = 3.0f;
        func_8000B6BC(0x13);
        D_800E6690[*D_8004A7C4] *= -2.0f;
        func_8000B6BC(4);
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        func_8000B6BC(6);
    }
    D_800DDC50[*D_8004A7C4] = 0;
}
