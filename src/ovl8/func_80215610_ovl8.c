#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800EA360[];
void func_800AA154(s32);
void func_800AF408(void);
extern s32 D_801CCCC4;
extern f32 D_8021DE0C;

void func_80215610_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(temp_a1 + 0x98) = &D_801CCCC4;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DE0C;
    func_800AA154(0x10006);
    func_800AF408();
    D_800DDC50[*D_8004A7C4] = D_800EA360[*D_8004A7C4];
}
