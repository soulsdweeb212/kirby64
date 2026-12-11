#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern u32 D_800E8920[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
s32 func_80018A44(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);

extern s32 D_801CBBC0;
extern f32 D_8021D090;

void func_801E85CC_ovl8(s32 arg0) {
    s32 var_s0;

    D_800DDFD0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBBC0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    D_800E4C50[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021D090;
    D_800E9C60[*D_8004A7C4] = -1;
    D_800E9E20[*D_8004A7C4] = func_80018A44(3) + 2;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800AA018(0x10218);
    func_800AA018(0x10217);
    func_800AF27C();
    D_800E9AA0[*D_8004A7C4] = 1;
    var_s0 = func_80018A44(3) + 2;
    if (var_s0 > 0) {
        do {
            func_800A7678(0x15D);
            func_800AA018(0x10213);
            func_800AF27C();
            var_s0 -= 1;
        } while (var_s0 != 0);
    }
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800AA018(0x10216);
    func_800AA018(0x10215);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0;
}
