#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern void func_801E0058_ovl13(void);
extern void func_801DFFD8_ovl13(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_801A0D50(void *);
void func_801DFEA4_ovl13(s32 arg0) {
    f32 x;
    func_800A9864(0x1006D, 0x23, 0x10);
    D_800DF150[*D_8004A7C4] = func_801E0058_ovl13;
    func_801A0D50(func_801DFFD8_ovl13);
    x = D_800EA6E0[*D_8004A7C4];
    D_800E2B10[*D_8004A7C4] = x;
    D_800E25D0[*D_8004A7C4] = x;
    D_800E2CD0[*D_8004A7C4] -= 260.0f;
    D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4];
    x = D_800EA8A0[*D_8004A7C4];
    D_800E2E90[*D_8004A7C4] = x;
    D_800E2950[*D_8004A7C4] = x;
    D_800DDC50[*D_8004A7C4] = 1;
    func_801DFFD8_ovl13(arg0);
}
