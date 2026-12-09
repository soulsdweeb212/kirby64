#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800D70D4;
extern s32 D_800DDC50[], D_800DDFD0[];
extern f32 D_800E2790[], D_800E3210[], D_800E3750[], D_800E3C90[];
extern f32 D_800E7B20[];
extern s32 D_800EBDA0[];
extern f32 D_801E682C, D_801E6830;
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800AEFFC(s32);
extern void func_800B33F4(void);
extern void func_800BC1FC(s32);

void func_801DD4EC_ovl14(s32 arg0) {
    func_800AED20(0.0f);
    func_800AECC0(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AA018(0x103CB);
    func_800AA018(0x103DD);
    D_800EBDA0[*D_8004A7C4] = -1;
    func_800A7678(0x19F);
    D_800E2790[*D_8004A7C4] -= D_801E682C;
    D_800E3210[*D_8004A7C4] = 60.0f;
    D_800E3750[*D_8004A7C4] = -1.5f;
    while (D_800E3210[*D_8004A7C4] > 0.0f) {
        func_8000B6BC(1);
    }
    func_8000B6BC(10);
    D_800E3750[*D_8004A7C4] = 0.5f;
    func_8000B6BC(40);
    D_800E3750[*D_8004A7C4] = -0.5f;
    func_8000B6BC(10);
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = D_801E6830;
    func_8000B6BC(30);
    func_800BC1FC(D_800E7B20[*D_8004A7C4]);
    func_800AEFFC(2);
    D_800D70D4 = 1;
    D_800DDC50[*D_8004A7C4] = 1;
}
