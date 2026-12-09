#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E5C;
extern s32 D_800D7154;
extern s32 D_800DDC50[];
extern s32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E2950[];
extern f32 D_800E7B20[];
extern s32 D_800EA1A0[];
extern s32 D_800EBDA0[];
extern void func_800BC11C(f32);
extern s32 func_8019E0A4(s32, s32);
extern void func_800A7678(s32);
extern void func_800BB468(s32, s32);
extern void func_800FD754(s32, s32, f32, s32);
void func_801DF410_ovl14(s32 arg0) {
    D_800DDC50[*D_8004A7C4] = 0x10;
    if (D_800D6E5C != 0.0f) {
        func_800BC11C(D_800E7B20[*D_8004A7C4]);
    }
    D_800EBDA0[*D_8004A7C4] = func_8019E0A4(4, 2);
    D_800EA1A0[*D_8004A7C4] = 1;
    func_800A7678(0x19E);
    func_800BB468(3, 0);
    func_800FD754(2, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4] + 200.0f, D_800E2950[*D_8004A7C4]);
    D_800D7154 = 0;
}
