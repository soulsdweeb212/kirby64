#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_8020B350_ovl8(s32 arg0, s32 arg1, f32 arg2);

extern s32 D_801CC790;
extern f32 D_8021DB7C;

void func_8020AA5C_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    *(s32 **)(p + 0x98) = &D_801CC790;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x1003A);
    D_800DF310[*D_8004A7C4] = func_8020B350_ovl8;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DB7C;
    func_800A7678(0xA0);
    func_800AF27C();
    D_800E6A10[*D_8004A7C4] *= -1.0f;
    D_800E9AA0[*D_8004A7C4] = 4;
    D_800DDC50[*D_8004A7C4] = 2;
}
