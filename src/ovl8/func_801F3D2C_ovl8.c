#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801F3D2C_ovl8(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_8000B6BC(0xF);
    D_800E9E20[*D_8004A7C4] = 1;
    D_800E98E0[*D_8004A7C4] = 0x96;
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 5.0f;
    D_800E3C90[*D_8004A7C4] = 6.0f;
    func_800AFA14();
}
