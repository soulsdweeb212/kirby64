#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8AE0[];
extern s32 D_8021C3CC;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(void);
void func_801F3308_ovl8(void);
void func_801F3408_ovl8(void);

void func_801F3350_ovl8(void) {
    D_800DF150[*D_8004A7C4] = func_801F3408_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10();
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_801F3308_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_8021C3CC);
}
