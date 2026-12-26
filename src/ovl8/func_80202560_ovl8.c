#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_8021C7D0;
extern s32 D_801CC3C4;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(void);
void func_80202518_ovl8(void);
void func_80202654_ovl8(void);

void func_80202560_ovl8(void) {
    u8 *obj;

    *(s32 **)((obj = D_800E1B50[*D_8004A7C4]) + 0x98) = &D_801CC3C4;
    D_800DF150[*D_8004A7C4] = func_80202654_ovl8;
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10();
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_80202518_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8021C7D0);
}
