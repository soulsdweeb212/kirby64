#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern s32 D_800DFF50[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B6A2C(s32 arg0);
void func_80208E44_ovl8(s32);
extern s32 D_801CC670;
extern f32 D_8021DAE4;

void func_80208B80_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    *(s32 **)(p + 0x98) = &D_801CC670;
    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E6690[*D_8004A7C4] = 0.0f;
    if (D_800DFF50[*D_8004A7C4] != 0x101FB) {
        D_800DEF90[*D_8004A7C4] = func_800B6A2C;
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    }
    func_800A9EA4(0x101FB);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -1.5f;
    D_800E3C90[*D_8004A7C4] = D_8021DAE4;
    func_80208E44_ovl8(arg0);
    func_800AFA14();
}
