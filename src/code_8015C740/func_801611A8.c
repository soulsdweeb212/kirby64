#include "common.h"

void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(f32 *, f32 *, f32 *);
void func_800B1900(u16);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_80186900;
extern s32 D_80186908;
extern s32 D_80186910;
extern s32 D_8018E030[];

void func_801611A8(s32 arg0, s32 arg1) {
    func_800A9864(D_80186900, 0x1869F, 0x10);
    func_800AA018(D_80186908);
    if (D_80186910 != 0) {
        func_800AA018(D_80186910);
    }
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_8018E030[arg1]];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_8018E030[arg1]];
    D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E030[arg1]];
    func_800AF27C(D_800E25D0, D_800E2790, D_800E2950);
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
