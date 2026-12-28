#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E76C0[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);

extern s32 D_801CB71C;
extern f32 D_8021BDB8[];

void func_801DDDD0_ovl8(s32 arg0) {
    D_800E76C0[*D_8004A7C4] = 0xFF;
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB71C;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800EB160[*D_8004A7C4] = 0.0f;
    while (D_800E8920[*D_8004A7C4] == 1) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (D_8021BDB8[D_800E7880[*D_8004A7C4]] * D_800EAC20[*D_8004A7C4]);
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 4;
}
