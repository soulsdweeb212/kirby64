#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_8019BC34(f32 arg0);

extern s32 D_801CC6B8;
extern f32 D_8021DB74;

void func_8020A2AC_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 4;
    *(s32 **)(p + 0x98) = &D_801CC6B8;
    func_8019BC34(60.0f);
    func_800A9EA4(0x1001D);
    func_800A9EA4(0x1001E);
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021DB74;
    D_800E6850[*D_8004A7C4] = 2.0f;
    func_800AFA14();
}
