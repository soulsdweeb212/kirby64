#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
extern s32 D_8021C3B4;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10();
void func_801F2CF0_ovl8(s32 arg0);
void func_801F2E04_ovl8(s32 arg0);

void func_801F2D38_ovl8(void) {
    D_800DF150[*D_8004A7C4] = func_801F2E04_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10();
    }
    D_800DDC50[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_801A0D50(func_801F2CF0_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021C3B4);
}
