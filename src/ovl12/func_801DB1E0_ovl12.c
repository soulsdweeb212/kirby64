#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
extern char func_801DB2D8_ovl12[];

extern s32 D_801E5A80;
extern s32 D_801E5A98;
extern s32 func_801DB358_ovl12;

void func_801DB1E0_ovl12(s32 arg0) {
    (*(s8 *)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x39)) = -1;
    D_800DF150[*D_8004A7C4] = &func_801DB358_ovl12;
    func_801A0D50(func_801DB2D8_ovl12);
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 6, &D_801E5A80);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 0x10, &D_801E5A98);
    goto loop_1;
}
