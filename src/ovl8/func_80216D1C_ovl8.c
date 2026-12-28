#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800A9EA4(s32);
void func_800AF27C(void);
void func_800B3520(void);

extern s32 D_801CCE08;
void func_80216ED0_ovl8(void);

void func_80216D1C_ovl8(s32 arg0) {
    u8 *temp_v1;

    temp_v1 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(temp_v1 + 0x98) = &D_801CCE08;
    func_800B3520();
    if (*(temp_v1 + 0x3C) == 0) {
        func_800A9EA4(0x10044);
        D_800E98E0[*D_8004A7C4] = 1;
        D_800DF310[*D_8004A7C4] = func_80216ED0_ovl8;
        func_800AF27C();
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 1;
    } else {
        D_800DDC50[*D_8004A7C4] = 3;
    }
}
