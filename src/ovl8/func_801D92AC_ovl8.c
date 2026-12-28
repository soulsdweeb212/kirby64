#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B3520(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);

extern s32 D_801CB83C;
extern f32 D_8021CF34;
extern f32 D_8021CF38;
void func_801D94D4_ovl8(void);

void func_801D92AC_ovl8(s32 arg0) {
    s32 pad;
    s32 sp50;
    f32 f;

    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB83C;
    func_800AECC0(D_800D6B10 * D_8021CF34);
    func_800AED20(D_800D6B10 * D_8021CF38);
    func_800B3520();
    func_800AA154(0x1011C);
    func_800AA154(0x1011D);
    if (func_8019A900(&sp50) != 0) {
        f = sp50;
    } else {
        f = func_8019B608(0);
    }
    if (f == 1.0f) {
        D_800E9AA0[*D_8004A7C4] = 0;
    } else {
        D_800E9AA0[*D_8004A7C4] = 4;
    }
    for (D_800E98E0[*D_8004A7C4] = 0; D_800E98E0[*D_8004A7C4] < 4; D_800E98E0[*D_8004A7C4]++) {
        func_800AA018(D_800E98E0[*D_8004A7C4] == 3 ? 0x1011F : 0x1011E);
        D_800DF310[*D_8004A7C4] = func_801D94D4_ovl8;
        func_800AF27C();
    }
    D_800DDC50[*D_8004A7C4] = 0;
}
