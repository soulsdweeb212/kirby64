#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_80208E44_ovl8(s32);
extern s32 D_801CC64C;

void func_80208A58_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    *(s32 **)(p + 0x98) = &D_801CC64C;
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800A9EA4(0x101FF);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -1.5f;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_80208E44_ovl8(arg0);
    func_800AFA14();
}
