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

extern s32 D_801CAAAC;
extern s32 D_801CB9C8;

#define I (*D_8004A7C4)
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801E0E24_ovl8(s32 arg0) {
    D_800DDFD0[I] = 0;
    D_800E0490[I] = &D_801CAAAC;
    func_801A2ADC(&D_801CAAAC);
    *(s32 **)(D_800E1B50[I] + 0x98) = &D_801CB9C8;
    D_800E64D0[I] = D_800E6690[I] = 0.0f;
    D_800E6850[I] = 65535.0f;
    D_800E3050[I] = D_800E33D0[I] = D_800E3590[I] = D_800E3910[I] = 0.0f;
    D_800E3AD0[I] = D_800E3E50[I] = 65535.0f;
    D_800E64D0[I] = D_800E6A10[I];
    D_800E3C90[I] = 1.0f;
    if (D_800E3750[I] == 0.0f) {
        D_800E3750[I] = D_800EB320[I] * 0.2f;
    }
    func_800A9EA4(0x101B3);
    while (D_800E9C60[I]-- > 0) {
        if (ABS(D_800E3210[I]) == D_800E3C90[I]) {
            D_800E3750[I] = -D_800E3750[I];
        }
        func_8000B6BC(1);
    }
    D_800DDC50[I] = 2;
}
