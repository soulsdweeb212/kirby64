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
extern s32 D_800E9C60[];
extern f32 D_800EB320[];
void func_8000B6BC(s32);
void func_801A2ADC(void *);

extern s32 D_801CA9F8;
extern s32 D_801CBA10;
extern f32 D_8021CFB4;

#define I (*D_8004A7C4)
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801E1AB0_ovl8(s32 arg0) {
    s32 i;

    D_800E9C60[I] = 0x40;
    D_800DDFD0[I] = 1;
    D_800E0490[I] = &D_801CA9F8;
    func_801A2ADC(&D_801CA9F8);
    *(s32 **)(D_800E1B50[I] + 0x98) = &D_801CBA10;
    D_800E3050[I] = D_800E3210[I] = D_800E33D0[I] = D_800E3590[I] = D_800E3750[I] = D_800E3910[I] = 0.0f;
    D_800E3AD0[I] = D_800E3C90[I] = D_800E3E50[I] = D_8021CFB4;
    for (i = 0; i < 8; i++) {
        D_800E3210[I] = D_800EB320[I] * (1.0f - 0.125f * i);
        if (ABS(D_800E64D0[I]) == D_800E6850[I]) {
            D_800E6690[I] = -D_800E6690[I];
        }
        func_8000B6BC(1);
    }
    D_800EB320[I] = -D_800EB320[I];
    do {
        D_800E3210[I] = D_800EB320[I] * (1.0f - 0.125f * i);
        if (ABS(D_800E64D0[I]) == D_800E6850[I]) {
            D_800E6690[I] = -D_800E6690[I];
        }
        func_8000B6BC(1);
        i--;
    } while (i != 0);
    D_800DDC50[I] = 4;
}
