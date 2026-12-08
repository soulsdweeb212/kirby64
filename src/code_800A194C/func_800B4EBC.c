#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6818;
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];

void func_800B4640(void);

extern f32 D_800E5510[], D_800E56D0[], D_800E64D0[];
extern void func_800B35F0(void);
extern void func_800B4864(void);
extern void func_800B369C(void);
extern void func_800F8E6C(s32);
extern s32 func_800B3158(void);
extern void func_800B1900(u16);

void func_800B4954(s32 arg0);

void func_800B49F8(s32 arg0);

extern f32 D_800E25D0[], D_800E2790[];
extern s32 D_800E2950[];
extern void func_800B4024(void);
extern void func_800B3838(void);
extern void func_800B3234(f32, f32, s32);

void func_800B4EBC(s32 arg0) {
    func_800B35F0();
    func_800B4024();
    func_800B3838();
    D_800E2790[*D_8004A7C4] += 20.0f;
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
