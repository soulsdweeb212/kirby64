#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];

s32 func_8020E0F4_ovl8();                       /* extern */
extern s32 func_8020E178_ovl8;

void func_8020E0A0_ovl8(void) {
    D_800DF150[*D_8004A7C4] = &func_8020E178_ovl8;
    D_800DDC50[*D_8004A7C4] = 0;
    func_8020E0F4_ovl8();
}
