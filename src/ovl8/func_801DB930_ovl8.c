#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern u32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_800AF230(void);
void func_800B33F4(void);

extern s32 D_801CB818;
extern f32 D_8021BCD8[];
extern f32 D_8021BCF0[];
extern f32 D_8021BD08[];
extern f32 D_8021BD20[];

void func_801DB930_ovl8(s32 arg0) {
    f32 temp_fv0;

    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB818;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800A7678(0x164);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021BCD8[D_800E98E0[*D_8004A7C4]];
    D_800E3210[*D_8004A7C4] = D_8021BCF0[D_800E98E0[*D_8004A7C4]];
    D_800E3750[*D_8004A7C4] = D_8021BD08[D_800E98E0[*D_8004A7C4]];
    temp_fv0 = D_8021BD20[D_800E98E0[*D_8004A7C4]];
    if (temp_fv0 < 0) {
        D_800E3C90[*D_8004A7C4] = -temp_fv0;
    } else {
        D_800E3C90[*D_8004A7C4] = temp_fv0;
    }
    func_800AECC0(D_800D6B10 + D_800D6B10);
    func_800AED20(D_800D6B10 + D_800D6B10);
    func_800AA018(0x1010C);
    while (D_800E3210[*D_8004A7C4] > 0.0f) {
        if (func_800AF230() != 0) {
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
        }
        func_8000B6BC(1);
    }
    func_800AECC0(D_800D6B10 + D_800D6B10);
    func_800AED20(D_800D6B10 + D_800D6B10);
    func_800AA018(0x1010D);
    while (D_800E8920[*D_8004A7C4] == 0) {
        if (func_800AF230() != 0) {
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
        }
        func_8000B6BC(1);
    }
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
        D_800DDC50[*D_8004A7C4] = 0;
        break;
    case 1:
        D_800DDC50[*D_8004A7C4] = 1;
        break;
    }
}
