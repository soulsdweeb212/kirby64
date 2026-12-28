#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_801CC844;
extern f32 D_8021DB9C;

void func_800A9EA4(s32);
void func_800AFA14(void);

void func_8020C454_ovl8(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CC844;
    func_800A9EA4(0x1006A);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021DB9C;
    D_800E6850[*D_8004A7C4] = 4.0f;
    func_800AFA14();
}
