#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern s32 D_8021C5C4;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801FB2E8_ovl8(s32 arg0);
void func_801FB408_ovl8(s32 arg0);

void func_801FB33C_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801FB408_ovl8;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_801FB2E8_ovl8);
    D_800E98E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EA6E0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_8021C5C4);
}
