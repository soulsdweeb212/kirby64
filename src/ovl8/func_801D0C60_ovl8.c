#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_800A447C(s32, s32, void *);
void func_800B6A2C(s32 arg0);
void func_801A0D50(void *);
void func_801D0FAC_ovl8(s32 arg0);

extern s32 D_801C7F84;
extern s32 D_8021BAB0;
extern s32 D_8021BABC;
extern s32 func_801D0D78_ovl8;

void func_801D0C60_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DF150[*D_8004A7C4] = func_801D0FAC_ovl8;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7F84;
    func_801A0D50(&func_801D0D78_ovl8);
    D_800E8920[*D_8004A7C4] = 1;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 3, &D_8021BAB0);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 0xB, &D_8021BABC);
    goto loop_1;
}
