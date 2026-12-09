#include "common.h"

void func_800A447C(s32, s32, void *, void *);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF408(void);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8220[];
extern u8 D_801C29B0[];

/* NOTE: 0.1f is a placeholder for rodata D_801CE04C (not split yet) */
void func_801A6FF8(s32 arg0) {
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AF408();
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_800A447C(D_800E8220[*D_8004A7C4], 2, D_801C29B0, D_800E6690);
}
