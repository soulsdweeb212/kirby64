#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EC2E0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s8 D_8012E7CD;
extern char D_801AC448[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_801CDBEC;
extern f32 D_801CDBE8;
void func_800B3520(void);
void func_800B1EC8(s32, void *);

void func_8019A500(s32 arg0) {
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801CDBE8;
    D_800E3210[*D_8004A7C4] = 0.0f;
}

void func_8019A578(s32 arg0) {
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801CDBEC;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CDBEC;
}

void func_8019A738(s32 arg0) {
    D_8012E7CD = -2;
    D_800DDC50[*D_8004A7C4] = -1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], D_801AC448);
}

void func_8019A7A0(s32 arg0) {
    D_800EC2E0[*D_8004A7C4] = 1;
    func_800B3520();
}
