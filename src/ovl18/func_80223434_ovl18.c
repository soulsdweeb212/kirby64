#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

extern s32 D_8022AA18;


void func_80223434_ovl18(s32 arg0) {
    u8 *obj = D_800E1B50[*D_8004A7C4];

    D_800E9C60[*D_8004A7C4] = 0;
    *(s32 **)(obj + 0x98) = &D_8022AA18;
    D_800DDFD0[*D_8004A7C4] = 6;
    func_800AECC0(2.0f * D_800D6B10);
    func_800AED20(2.0f * D_800D6B10);
    func_800A9EA4(0x100DD);
    func_800A9EA4(0x100DC);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_800AFA14();
}
