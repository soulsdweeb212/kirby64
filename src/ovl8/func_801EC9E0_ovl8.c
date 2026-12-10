#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E9AA0[];
void func_800A447C(s32, s32, void *);
void func_801EF07C_ovl8(s32 arg0);

extern s32 D_8021C0CC;
extern s32 D_8021C104;

void func_801EC9E0_ovl8(s32 arg0) {
    u8 *temp_v0;

    temp_v0 = D_800E1B50[*D_8004A7C4];
    (*(s8 *)((u8 *)(temp_v0) + 0x39)) = -1;
    D_800DF150[*D_8004A7C4] = func_801EF07C_ovl8;
    (*(s32 *)((u8 *)(temp_v0) + 0x34)) = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 0xE, &D_8021C0CC);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021C104);
    goto loop_1;
}
