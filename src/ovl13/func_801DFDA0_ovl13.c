#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern void func_800B4924(void);
extern u8 func_801E2EF0[];
void func_800A447C(u8, s32, void *);

void func_801DFDA0_ovl13(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]] + D_800E25D0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]] + 800.0f;
    func_800A447C(D_800E7880[*D_8004A7C4], 3, func_801E2EF0 + 0x40);
}
