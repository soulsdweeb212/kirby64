#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
void func_800A447C(s32, s32, void *);
void func_8019BB58(void);
void func_801A0D50(void *);
void func_801A3280(void);
void func_801DB2F8_ovl14(s32 a);
void func_801DB378_ovl14(s32 a);

extern s32 D_801E6450;
extern s32 D_801E647C;

void func_801DB1E0_ovl14(s32 arg0) {
    func_801A3280();
    D_800E8E60[*D_8004A7C4] = 1;
    (*(s8 *)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x39)) = -1;
    func_8019BB58();
    D_800DF150[*D_8004A7C4] = func_801DB378_ovl14;
    func_801A0D50(func_801DB2F8_ovl14);
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 0xB, &D_801E6450);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 0x11, &D_801E647C);
    goto loop_1;
}
