#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern u32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
extern s32 D_801CB8F0;
extern f32 D_8021CF50;

void func_801DAB7C_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB8F0;
    func_800A9EA4(0x10197);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B3520();
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_8021CF50;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    while (D_800E8920[*D_8004A7C4] == 0) {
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
