#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_801A0D50(void *);

s32 func_80213B94_ovl8(s32);                    /* extern */
extern s32 func_80213C18_ovl8;

void func_80213B20_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_80213C18_ovl8;
    func_801A0D50(func_80213B94_ovl8);
    D_800DDC50[*D_8004A7C4] = 1;
    func_80213B94_ovl8(arg0);
}
