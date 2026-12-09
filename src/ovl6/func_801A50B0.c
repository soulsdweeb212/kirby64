#include "common.h"

void func_801A6610(void);
void func_800AF408(void);
void func_8000B6BC(s32);
void func_801A4414(s32);
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u8 func_801A5224[];

/* NOTE: 0.1f is a placeholder for rodata D_801CDFC0 (not split yet) */
void func_801A50B0(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801A5224 + 8;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] =
        D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;
    func_801A6610();
    func_800AF408();
    func_8000B6BC(0xA);
    func_801A4414(arg0);
}
