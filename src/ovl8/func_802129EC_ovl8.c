#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_800AFBB4(s32, s32 *);
void func_801A0D50(void *);
void func_80212AF8_ovl8(s32 arg0);

s32 func_80212A70_ovl8(s32);                    /* extern */

void func_802129EC_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_80212AF8_ovl8;
    func_801A0D50(func_80212A70_ovl8);
    func_800AFBB4(1, D_8004A7C4);
    D_800DDC50[*D_8004A7C4] = 2;
    func_80212A70_ovl8(arg0);
}
