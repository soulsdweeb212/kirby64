#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
extern f32 D_800EB320[];

void func_800B1EC8(s32, void *);
void func_800B3520();
void func_801A2558(s32);
void func_801B4DB0(void);

void func_801B5408(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        func_800B3520();
        D_800E8920[*D_8004A7C4] = 0;
        D_800E25D0[*D_8004A7C4] = *(f32 *)(sp1C + 0);
        D_800E2790[*D_8004A7C4] = *(f32 *)(sp1C + 4);
        D_800E2950[*D_8004A7C4] = *(f32 *)(sp1C + 8);
        D_800E5F90[*D_8004A7C4] = D_800EA520[*D_8004A7C4];
        D_800E6BD0[*D_8004A7C4] = D_800EB320[*D_8004A7C4];
        func_801A2558(*(s32 *)(*(u8 **)(sp1C + 0x88) + 0x10));
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B4DB0);
    }
}
