#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_80214480_ovl8(s32 arg0);
void func_802144F8_ovl8(s32 arg0);

void func_802143B8_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_802144F8_ovl8;
    func_801A0D50(func_80214480_ovl8);
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 2;
    }
    func_80214480_ovl8(arg0);
}
