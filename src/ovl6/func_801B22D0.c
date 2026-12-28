#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800E9AA0[];
extern u8 D_801CB494[];
extern u8 D_801CAA0C[];
void func_8000B6BC(s32);
void func_800B3520(void);
void func_801A2ADC(void *);

void func_801B22D0(s32 arg0) {
    s32 i;

    D_800E9AA0[*D_8004A7C4] = 0x50;
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E0490[*D_8004A7C4] = D_801CAA0C;
    func_801A2ADC(D_801CAA0C);
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801CB494;
    func_800B3520();
    D_800E9020[*D_8004A7C4] = 0.0f;
    for (i = 0; i < 16; i++) {
        D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? -0.09817477f : 0.09817477f;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (1.6f + -0.1f * i);
        func_8000B6BC(1);
    }
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E9020[*D_8004A7C4] = -D_800E9020[*D_8004A7C4];
    do {
        D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? 0.09817477f : -0.09817477f;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (1.6f - 0.1f * i);
        func_8000B6BC(1);
        i--;
    } while (i != 0);
    D_800E9020[*D_8004A7C4] = 0.0f;
    D_800DDC50[*D_8004A7C4] = 0;
}
