#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70A8;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E9AA0[], D_800E9E20[], D_800E8920[], D_800DF150[];
extern void *D_800EA360[];
extern void D_801D9CCC(void);
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern f32 func_801E5E40;
extern char func_801DB2FC[], func_801E2E78[];
void func_800A9EA4(s32);
void func_8000B6BC(s32);
void func_800AF27C(void);
void func_801DED24(void);
void func_800A447C(s32, s32, void *);

void func_80257E70(s32 a);

void func_80256128(s32 a);

void func_80255D50(s32 a);

void func_801E5A04_ovl12(s32 a) {
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 5.5f;
    D_800E3750[*D_8004A7C4] = func_801E5E40;
    D_800E3C90[*D_8004A7C4] = 5.5f;
}
