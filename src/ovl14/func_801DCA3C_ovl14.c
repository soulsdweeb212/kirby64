#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 func_801DD760[];
void func_800B7560(void);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_8019D958(u16);

void func_801DCA3C_ovl14(s32 a0) {
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = &func_801DD760[0x60];
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[D_800E0D50[*D_8004A7C4]]];
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[D_800E0D50[*D_8004A7C4]]];
    D_800E2790[*D_8004A7C4] = 0.0f;
    func_800A9864(0x100D9, 0x23, 0x10);
    func_800AA018(0x10618);
    func_800AA154(0x10617);
    func_8019D958(*D_8004A7C4);
}
