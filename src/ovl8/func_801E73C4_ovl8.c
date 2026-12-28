#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_800FB914(s32);

extern s32 D_801CBB9C;
extern f32 D_8021D06C;

void func_801E73C4_ovl8(s32 arg0) {

    D_800DDFD0[*D_8004A7C4] = 7;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBB9C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 4))) + 0x30)) = 0.0f;
    func_800FB914(1);
    func_800A7678(0x9A);
    func_800AA018((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x101F3 : 0x101F2);
    func_800AF27C();
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
    case 1:
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
        break;
    case 2:
    case 3:
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 8.0f;
        break;
    }
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_8021D06C;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    D_800DDC50[*D_8004A7C4] = 6;
}
