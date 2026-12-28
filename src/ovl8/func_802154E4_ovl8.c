#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800EA360[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AF27C(void);
extern s32 D_801CCCA0;

void func_802154E4_ovl8(s32 arg0) {
    u8 *temp_v1;

    temp_v1 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(temp_v1 + 0x98) = &D_801CCCA0;
    if (temp_v1[0x3C] == 0) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.8f;
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.2f;
        D_800E6850[*D_8004A7C4] = 2.0f;
    }
    func_800A9EA4(0x10007);
    func_8000B6BC(0x3B);
    func_800AF27C();
    D_800EA360[*D_8004A7C4] = 2;
    D_800DDC50[*D_8004A7C4] = 1;
}
