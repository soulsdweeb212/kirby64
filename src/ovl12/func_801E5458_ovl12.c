#include "common.h"

/* identical to func_80254368 (matched), with its names changed by decompdecomp */
void func_8000B6BC(s32);
void func_800AFBB4(s32, s32 *);
void func_800B19F4(s32, s32);
void func_800F9974(void *, void *, f32);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E0D50[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];

void func_801E5458_ovl12(s32 arg0) {
    func_800B19F4(0x70, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    func_8000B6BC(4);
    func_800B19F4(0x30, *D_8004A7C4);
    func_800AFBB4(1, D_8004A7C4);
    D_800E6A10[*D_8004A7C4] = D_800E6A10[D_800E0D50[*D_8004A7C4]];
    D_800E5F90[*D_8004A7C4] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]] - 20.0f;
    func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], D_800E6A10[*D_8004A7C4] * 40.0f);
    D_800DDC50[*D_8004A7C4] = 0;
}
