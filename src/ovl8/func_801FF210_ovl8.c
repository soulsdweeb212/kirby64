#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern s32 D_8021C72C;

void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
extern s32 D_801CC2EC;
void func_801FF1C8_ovl8(void);
void func_801FF2D0_ovl8(void);

void func_801FF210_ovl8(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    (*(s32 **)(obj + 0x98)) = &D_801CC2EC;
    D_800DF150[*D_8004A7C4] = func_801FF2D0_ovl8;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_801FF1C8_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021C72C);
}
