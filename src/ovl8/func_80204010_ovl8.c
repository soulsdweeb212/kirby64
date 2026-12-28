#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_8021C828;
void func_800A447C(s32, s32, void *);
void func_800B6B8C(s32 arg0);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_80203FC8_ovl8(s32 arg0);
void func_8020412C_ovl8(s32 arg0);

extern s32 D_801CC430;

void func_80204010_ovl8(s32 arg0) {
    u8 *e;

    e = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    *(s32 **)(e + 0x98) = &D_801CC430;
    D_800DF150[*D_8004A7C4] = func_8020412C_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1U) {
        D_800DDC50[*D_8004A7C4] = 1;
    } else {
        D_800DDC50[*D_8004A7C4] = 0;
    }
    func_801A0D50(func_80203FC8_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8021C828);
}
