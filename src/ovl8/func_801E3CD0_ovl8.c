#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
void func_800B68AC(s32 arg0);
void func_801A0D50(void *);
void func_801A2ADC(void *);
void func_801E3DA8_ovl8(s32 arg0);

extern s32 D_801CAAD4;
extern s32 func_801E34F8_ovl8;

void func_801E3CD0_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B68AC;
    D_800DF150[*D_8004A7C4] = func_801E3DA8_ovl8;
    func_801A0D50(&func_801E34F8_ovl8);
    D_800E9FE0[*D_8004A7C4] = 4;
    D_800E0490[*D_8004A7C4] = &D_801CAAD4;
    func_801A2ADC(&D_801CAAD4);
    D_800E98E0[*D_8004A7C4] = 0;
    D_800DDC50[*D_8004A7C4] = 4;
}
