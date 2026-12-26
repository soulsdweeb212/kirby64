#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800EA520[];
void func_800AA154(s32);
void func_800AFA14(void);

extern s32 D_801CCF70;
extern f32 D_8021DE98;

void func_80219654_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];

    D_800DDFD0[*D_8004A7C4] = 5;
    *(s32 **)(p + 0x98) = &D_801CCF70;
    D_800EA520[*D_8004A7C4] = 0;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DE98;
    func_800AA154(0x100A3);
    D_800EA520[*D_8004A7C4] = 1;
    func_800AFA14();
}
