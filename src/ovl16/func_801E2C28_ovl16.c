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

void func_80285D40(s32 arg0);

void func_80285C90(s32 *arg0);

void func_80285EA8(s32 arg0);

void func_801E2C28_ovl16(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    do {
        func_800AFBB4(0, D_8004A7C4);
        func_8000B6BC(1);
    } while (D_800E9AA0[D_800E0D50[*D_8004A7C4]] == 0);
    D_800DDC50[*D_8004A7C4] = 1;
}
