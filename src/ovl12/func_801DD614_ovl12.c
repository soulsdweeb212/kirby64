#include "common.h"

typedef struct { u8 p0[0x8C]; void *f8C; u8 p90[8]; void *f98; } E;
extern s32 *D_8004A7C4;
extern E *D_800E1B50[];
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0490[];
extern void *D_800DF310[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
extern s32 D_800EBBE0[];
extern s32 D_801D93A8, D_801DAADC;
extern u8 func_801DAD8C_ovl8[];
void func_800AA018(s32);
void func_800AA864(s32, u32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_801A2ADC(void *);
void func_801DDADC_ovl12(s32);

void func_801DD614_ovl12(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E1B50[*D_8004A7C4]->f8C = &D_801D93A8;
    D_800E0490[*D_8004A7C4] = (s32)&D_801DAADC;
    func_801A2ADC(&D_801DAADC);
    D_800E1B50[*D_8004A7C4]->f98 = func_801DAD8C_ovl8 + 0x6C;
    func_800B33F4();
    D_800E3C90[*D_8004A7C4] = 2.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -2.0f;
    D_800E64D0[D_800EBBE0[*D_8004A7C4]] = D_800E64D0[*D_8004A7C4];
    D_800EA360[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = D_800EA360[*D_8004A7C4];
    while (D_800DDC50[*D_8004A7C4] == 2) {
        D_800EA360[*D_8004A7C4]++;
        D_800EA360[*D_8004A7C4] %= 2;
        if (D_800EA360[*D_8004A7C4] != 0) {
            func_800AA018(0x1041D);
            D_800DF310[*D_8004A7C4] = func_801DDADC_ovl12;
            func_800AF27C();
        } else {
            func_800AA864(0x1042A, 2);
        }
    }
}
