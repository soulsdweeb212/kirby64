#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void **D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E76C0[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);

extern u8 D_801C8080[];
extern u8 D_801CB740[];
extern f32 D_8021BDB8[];
extern f32 D_8021CF64;

void func_801DD598_ovl8(s32 arg0) {
    f32 temp;
    f32 v;

    D_800E76C0[*D_8004A7C4] = 0xFF;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 4;
    D_800E1B50[*D_8004A7C4][0x8C / 4] = D_801C8080;
    D_800E1B50[*D_8004A7C4][0x98 / 4] = D_801CB740;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E8920[*D_8004A7C4] = 0;
    D_800EB160[*D_8004A7C4] = 0.0f;
    if (D_800EAC20[*D_8004A7C4] != 0.0f) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (D_8021BDB8[D_800E7880[*D_8004A7C4]] * D_800EAC20[*D_8004A7C4]);
    }
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800EAC20[*D_8004A7C4] = 0.5f;
    } else {
        D_800EAC20[*D_8004A7C4] = 1.0f;
    }
loop:
    if (D_800E8920[*D_8004A7C4] != 1U) {
        D_800E3750[*D_8004A7C4] = D_800EAC20[*D_8004A7C4] * -0.65f;
        temp = D_800EAC20[*D_8004A7C4] * 10.0f;
        D_800E3C90[*D_8004A7C4] = (temp < 0) ? -temp : temp;
        func_8000B6BC(1);
        goto loop;
    }
    D_800DDC50[*D_8004A7C4] = 5;
}
