#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern f32 D_800E10D0[];
extern f32 D_800E1290[];
extern f32 D_800E1450[];
extern s32 D_800E8E60[];
extern s32 D_801CD4D0;
void func_800A447C(s32, s32, void *);
void func_800B4924(void);
void func_800B4954(void);

void func_801ACFD0(s32 arg0) {
    if (D_800E8E60[*D_8004A7C4] == 0) {
        D_800DEF90[*D_8004A7C4] = func_800B4954;
    } else {
        D_800DEF90[*D_8004A7C4] = func_800B4924;
    }
    D_800E10D0[*D_8004A7C4] = D_800E10D0[D_800E0D50[*D_8004A7C4]];
    D_800E1290[*D_8004A7C4] = D_800E1290[D_800E0D50[*D_8004A7C4]];
    D_800E1450[*D_8004A7C4] = D_800E1450[D_800E0D50[*D_8004A7C4]];
    func_800A447C(D_800DDC50[*D_8004A7C4], 0x15, &D_801CD4D0);
}
