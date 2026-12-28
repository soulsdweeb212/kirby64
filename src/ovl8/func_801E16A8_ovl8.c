#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9C60[];
extern f32 D_800EB320[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_801A2ADC(void *);

extern u8 D_801CAAC0[];
extern u8 D_801CB9EC[];

void func_801E16A8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E0490[*D_8004A7C4] = D_801CAAC0;
    func_801A2ADC(D_801CAAC0);
    *(void **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801CB9EC;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;
    D_800E3210[*D_8004A7C4] = D_800EB320[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 1.0f;
    if (D_800E6690[*D_8004A7C4] == 0.0f) {
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.2f;
    }
    func_800A9EA4(0x101B3);
    while (D_800E9C60[*D_8004A7C4]-- > 0) {
        if (((D_800E64D0[*D_8004A7C4] < 0) ? -D_800E64D0[*D_8004A7C4] : D_800E64D0[*D_8004A7C4]) == D_800E6850[*D_8004A7C4]) {
            D_800E6690[*D_8004A7C4] = -D_800E6690[*D_8004A7C4];
        }
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 5;
}
