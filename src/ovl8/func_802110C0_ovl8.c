#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800AA018(s32);
s32 func_802114E4_ovl8(s32);                    /* extern */
extern s32 D_801CCA3C;
extern f32 D_8021DD08;
extern f32 D_8021DD0C;
extern f32 D_8021DD10;
extern f32 D_8021DD14;
extern f32 D_8021DD18;
void func_802110C0_ovl8(s32 arg0) {
    f32 f;
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(p + 0x98) = &D_801CCA3C;
    f = D_800EA6E0[*D_8004A7C4];
    if (((D_8021DD08 < f) && (f < D_8021DD0C)) || ((D_8021DD10 < f) && (f < D_8021DD14))) {
        func_800AA018(0x1023D);
    } else if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA018(0x1023C);
        D_800E64D0[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * 5.0f;
    } else {
        func_800AA018(0x1023B);
        D_800E64D0[*D_8004A7C4] = func_8002D6E0(D_8021DD18 - D_800EA6E0[*D_8004A7C4]) * 5.0f;
    }
    D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * 5.0f;
    func_800A7678(0x221);
    D_800E9AA0[*D_8004A7C4] = 5;
    func_802114E4_ovl8(arg0);
    func_8000B6BC(0x96);
    D_800DDC50[*D_8004A7C4] = 0;
}
