#include "common.h"

void pad_80216BD0(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_8000B6BC(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_801CCE2C;
extern f32 D_8021DE24;

void func_80216BD0_ovl8(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(p + 0x98) = &D_801CCE2C;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DE24;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AECC0(6.0f);
    func_800AED20(6.0f);
loop:
    func_800AA154(0x10046);
    func_8000B6BC(1);
    goto loop;
}
