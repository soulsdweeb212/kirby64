#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_8020B19C_ovl8(s32 arg0);
void func_8020B218_ovl8(s32 arg0);

void func_8020B0BC_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_8020B218_ovl8;
    func_801A0D50(func_8020B19C_ovl8);
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1U) {
        D_800E9AA0[*D_8004A7C4] = 2;
        D_800DDC50[*D_8004A7C4] = 2;
    } else {
        D_800DDC50[*D_8004A7C4] = 1;
    }
    func_8020B19C_ovl8(arg0);
}
