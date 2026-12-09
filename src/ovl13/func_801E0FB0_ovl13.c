#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern s32 D_800E0D50[], D_800DDC50[];
extern void *D_800DF150[];
extern void func_800A9864(s32, s32, s32);
extern void func_801A0D50(void *);
extern void func_801E1118_ovl13(s32);
extern void func_801E1198_ovl13(void);
void func_801E0FB0_ovl13(s32 arg0) {
    func_800A9864(0x1006E, 0x23, 0x10);
    D_800DF150[*D_8004A7C4] = func_801E1198_ovl13;
    func_801A0D50(func_801E1118_ovl13);
    D_800E2B10[*D_8004A7C4] += D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E25D0[*D_8004A7C4] = D_800E2B10[*D_8004A7C4];
    D_800E2CD0[*D_8004A7C4] -= 160.0f;
    D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4];
    D_800E2E90[*D_8004A7C4] += 120.0f;
    D_800E2950[*D_8004A7C4] = D_800E2E90[*D_8004A7C4];
    D_800DDC50[*D_8004A7C4] = 1;
    func_801E1118_ovl13(arg0);
}
