#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern f32 D_800EB320[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800B3520(void);
void func_801A2ADC(void *);

extern s32 D_801CAA84;
extern s32 D_801CB884;

void func_801D9900_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB884;
    D_800E0490[*D_8004A7C4] = &D_801CAA84;
    func_801A2ADC(&D_801CAA84);
    func_800A9EA4(0x1016E);
    func_800B3520();
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_800EB320[*D_8004A7C4];
    if (D_800E98E0[*D_8004A7C4] < 0) {
        D_800E98E0[*D_8004A7C4] = 0;
    }
    while (D_800E98E0[*D_8004A7C4]--) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
