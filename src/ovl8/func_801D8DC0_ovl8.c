#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 D_800E7880[];
extern s32 D_800E8AE0[];
void func_800A447C(s32, s32, void *);
void func_800B6B8C(s32 arg0);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801D9018_ovl8(s32 arg0);

extern s32 D_8021BC50;
extern s32 D_8021BC54;
extern s32 func_801D8EF8_ovl8;

void func_801D8DC0_ovl8(s32 arg0) {
    s32 var_v0;

    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    D_800DF150[*D_8004A7C4] = func_801D9018_ovl8;
    func_801A0D50(&func_801D8EF8_ovl8);
    var_v0 = *D_8004A7C4;
    if (D_800E8AE0[var_v0] & 1) {
        D_800DDC50[var_v0] = -1;
        func_801A6C10(arg0);
        var_v0 = *D_8004A7C4;
    }
    func_800A447C((s32) D_800E7880[var_v0], 1, &D_8021BC50);
loop_3:
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021BC54);
    goto loop_3;
}
