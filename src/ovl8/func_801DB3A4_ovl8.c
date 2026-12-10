#include "common.h"

void pad_801DB3A4(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8AE0[];
void func_800A447C(s32, s32, void *);
void func_800B6B8C(s32 arg0);
void func_801A6C10(s32 arg0);
void func_801DB62C_ovl8(s32 arg0);

extern s32 D_8021BCB8;
extern s32 D_8021BCC0;
extern s32 func_801DB4D8_ovl8;

void func_801DB3A4_ovl8(s32 arg0) {
    s32 var_v1;

    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    D_800DF150[*D_8004A7C4] = func_801DB62C_ovl8;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x9C)) = &func_801DB4D8_ovl8;
    var_v1 = *D_8004A7C4;
    if (D_800E8AE0[var_v1] & 1) {
        D_800DDC50[var_v1] = -1;
        func_801A6C10(arg0);
        var_v1 = *D_8004A7C4;
    }
    func_800A447C((s32) D_800E7880[var_v1], 2, &D_8021BCB8);
loop_3:
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021BCC0);
    goto loop_3;
}
