#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern u8 D_801E4178[];
void func_800B4B9C(void);
void func_800A9864(s32, s32, s32);
void func_801E40F4_ovl16(s32);

void func_801E4030_ovl16(s32 a0) {
    D_800DEF90[*D_8004A7C4] = func_800B4B9C;
    D_800DF150[*D_8004A7C4] = D_801E4178;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E7B20[*D_8004A7C4] = 10.0f;
    func_800A9864(0x10084, 0x23, 0x10);
    D_800DDC50[*D_8004A7C4] = 0;
    func_801E40F4_ovl16(a0);
}
