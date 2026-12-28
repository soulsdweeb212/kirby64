#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern s32 D_801CD5D0[];
extern s32 D_801CD5D8[];
void func_800A447C(s32, s32, void *);
void func_800B6E84(void);
void func_801A0D50(void *);
void func_801A3E80(s32);
void func_801B1FD8(s32 arg0);
void func_801B20BC(s32 arg0);

void func_801B1E60(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6E84;
    D_800DF150[*D_8004A7C4] = func_801B20BC;
    func_801A0D50(func_801B1FD8);
    if (D_800E8AE0[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = -1;
        func_801A3E80(arg0);
    }
    D_800E98E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EA6E0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    func_800A447C(D_800E7880[*D_8004A7C4], 2, D_801CD5D0);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 5, D_801CD5D8);
    }
}
