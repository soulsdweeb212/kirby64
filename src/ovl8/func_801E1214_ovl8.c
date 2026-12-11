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
void func_8000B6BC(s32);
void func_801A2ADC(void *);

extern s32 D_801CA9F8;
extern s32 D_801CBA10;

void func_801E1214_ovl8(s32 arg0) {
    s32 i;
    f32 tmp;

    D_800E9C60[*D_8004A7C4] = 0x40;
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E0490[*D_8004A7C4] = &D_801CA9F8;
    func_801A2ADC(&D_801CA9F8);
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBA10;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
    D_800E3E50[*D_8004A7C4] = 65535.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
    for (i = 0; i < 8; i++) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (1.0f - 0.125f * i);
        if (((D_800E3210[*D_8004A7C4] < 0) ? -D_800E3210[*D_8004A7C4] : D_800E3210[*D_8004A7C4]) == D_800E3C90[*D_8004A7C4]) {
            D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
        }
        func_8000B6BC(1);
    }
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    do {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (1.0f - 0.125f * i);
        if (((D_800E3210[*D_8004A7C4] < 0) ? -D_800E3210[*D_8004A7C4] : D_800E3210[*D_8004A7C4]) == D_800E3C90[*D_8004A7C4]) {
            D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
        }
        func_8000B6BC(1);
        i--;
    } while (i != 0);
    D_800DDC50[*D_8004A7C4] = 1;
}
