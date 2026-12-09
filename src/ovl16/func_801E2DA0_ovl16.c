#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E0D50[], D_800E98E0[];
extern s32 D_800E9AA0[];
extern u8 func_801E2AF0_ovl16[];
void func_801E30BC_ovl16(void);
void func_800B1EC8(s32, void *);
void func_800AFBB4(s32, s32 *);
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800A4794(s32 *, s32);
void D_801ACD90(s32, s32, s32 *);
void func_800A7678(s32);

void func_801E2DA0_ovl16(s32 arg0) {
    if (D_800E9AA0[D_800E0D50[*D_8004A7C4]] == 0) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E2AF0_ovl16);
    }
    func_801E30BC_ovl16();
}



