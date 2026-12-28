#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E93A0[];
extern s32 D_800E9720[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B6A2C(s32 arg0);
void func_80208588_ovl8(s32);
void func_80208E44_ovl8(s32 arg0);

void func_8020837C_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -6.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.125f;
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E93A0[*D_8004A7C4] = 0;
    D_800E9720[*D_8004A7C4] = 0;
    func_80208E44_ovl8(arg0);
    func_80208588_ovl8(0xB5);
    func_800A9EA4(0x101FB);
    func_800AFA14();
}
