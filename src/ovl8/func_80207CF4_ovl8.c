#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8AE0[];
extern s32 D_8021C8F8;
void func_800A447C(s32, s32, void *);
void func_801A3280(void);
void func_801A6C10(s32 arg0);

extern s32 func_80207DA4_ovl8;

void func_80207CF4_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_80207DA4_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A3280();
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_8021C8F8);
}
