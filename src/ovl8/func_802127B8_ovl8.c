#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_801A0D50(void *);

s32 func_8021282C_ovl8(s32);                    /* extern */
extern s32 func_802128B8_ovl8;

void func_802127B8_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_802128B8_ovl8;
    func_801A0D50(func_8021282C_ovl8);
    D_800DDC50[*D_8004A7C4] = 3;
    func_8021282C_ovl8(arg0);
}
