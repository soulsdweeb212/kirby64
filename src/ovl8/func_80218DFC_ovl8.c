#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019BD38();
void func_80218B00_ovl8(s32 arg0);

void func_80218DFC_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    if (D_800E98E0[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4]--;
    }
    if (D_800EA520[*D_8004A7C4] != 0) {
        if (sp1C[0x3C] == 0) {
            D_800DDC50[*D_8004A7C4] = 4;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_80218B00_ovl8);
        }
    } else if (func_8019BD38() != 0) {
        func_80199F1C(arg0);
    }
}
