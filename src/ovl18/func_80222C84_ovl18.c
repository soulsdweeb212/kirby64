#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800EB320[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_8022AA3C;

void func_80222C84_ovl18(s32 arg0) {
    u8 *e = D_800E1B50[*D_8004A7C4];

    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_800E2790[0];
    D_800EB320[*D_8004A7C4] = D_800E2790[*D_8004A7C4] + 320.0f;
    D_800E8920[*D_8004A7C4] = 0;
    *(s32 **)(e + 0x98) = &D_8022AA3C;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800A9EA4(0x100D2);
    func_800A9EA4(0x100D3);
    D_800E3210[*D_8004A7C4] = 8.0f;
    func_800AFA14();
}
