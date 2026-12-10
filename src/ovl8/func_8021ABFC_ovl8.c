#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E9720[];
extern s32 D_8021CE20;
void func_800A447C(s32, s32, void *);
void func_8019CD08(f32 arg0);
void func_8021ACA4_ovl8(s32 arg0);

s32 func_8021B424_ovl8();                       /* extern */

void func_8021ABFC_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_8021ACA4_ovl8;
    D_800DDC50[*D_8004A7C4] = 0;
    func_8021B424_ovl8();
    func_8019CD08(120.0f);
    D_800E9720[*D_8004A7C4] = 0;
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021CE20);
}
