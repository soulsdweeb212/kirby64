#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern f32 D_800E7B20[];
extern s32 D_800EA1A0[];
extern void func_801E2AF0_ovl16(void);
void func_800B1EC8(s32, void (*)(void));

void func_801E3024_ovl16(s32 arg0) {
    if (D_800EA1A0[D_800E0D50[*D_8004A7C4]] == 0 && D_800E7B20[D_800E0D50[*D_8004A7C4]] > 0.0f) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E2AF0_ovl16);
    }
}

void func_80018CA0(void *);
void func_80019090(void *, s32, s32);
extern s32 D_800EAC20[];
extern s32 D_800EADE0[];
extern s32 D_800EAFA0[];


extern s32 D_800EA6E0[];
extern s32 D_800EA8A0[];
extern s32 D_800EAA60[];

