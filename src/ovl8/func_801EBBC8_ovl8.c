#include "common.h"

void pad_801EBBC8(s32 *p) {
    p[0] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_800A447C(s32, s32, void *);
void func_800B6A2C(s32 arg0);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801EBE1C_ovl8(s32 arg0);

extern s32 D_801C8910;
extern s32 D_8021C0AC;
extern s32 D_8021C0B0;
extern s32 func_801EBD38_ovl8;

void func_801EBBC8_ovl8(s32 arg0) {
    s32 var_v0;

    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DF150[*D_8004A7C4] = func_801EBE1C_ovl8;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8910;
    func_801A0D50(&func_801EBD38_ovl8);
    D_800E8920[*D_8004A7C4] = 1;
    var_v0 = *D_8004A7C4;
    if (D_800E8AE0[var_v0] & 1) {
        D_800DDC50[var_v0] = -1;
        func_801A6C10(arg0);
        var_v0 = *D_8004A7C4;
    }
    func_800A447C((s32) D_800E7880[var_v0], 1, &D_8021C0AC);
loop_3:
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_8021C0B0);
    goto loop_3;
}
