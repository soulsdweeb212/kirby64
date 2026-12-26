#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
void func_800AA7D0(s32 a0, f32 a1, u16 a2);
void func_800AECC0(f32);
void func_800AFA14(void);

extern s32 D_801CBE6C;

void func_801F766C_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];

    D_800E9C60[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CBE6C;
    D_800DDFD0[*D_8004A7C4] = 5;
    func_800AECC0(D_800D6B10);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    func_800AA7D0(0x10065, 85.0f, 1);
    func_800A9EA4(0x10068);
    func_800AFA14();
}
