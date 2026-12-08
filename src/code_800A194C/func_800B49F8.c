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

void func_800B49F8(s32 arg0) {
    f32 sp1C;
    func_800B35F0();
    func_800B4864();
    sp1C = D_800E64D0[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] += D_800E5510[*D_8004A7C4] + D_800E56D0[*D_8004A7C4];
    func_800F8E6C(arg0);
    D_800E64D0[*D_8004A7C4] = sp1C;
    func_800B4640();
    func_800B369C();
    if (func_800B3158() == 0) {
        func_800B1900(((u16 *)D_8004A7C4)[1]);
    }
}
