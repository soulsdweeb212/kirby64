#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6818;
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];

void func_800B4640(void) {
    f32 max;
    f32 v;
    f32 nmax;
    D_800E3210[*D_8004A7C4] += D_800E3750[*D_8004A7C4];
    max = D_800E3C90[*D_8004A7C4];
    if (D_800D6818 != max) {
        v = D_800E3210[*D_8004A7C4];
        if (v > 0.0f) {
            if (max < v) {
                D_800E3210[*D_8004A7C4] = max;
            }
        } else {
            nmax = -max;
            if (v < nmax) {
                D_800E3210[*D_8004A7C4] = nmax;
            }
        }
    }
}

extern f32 D_800E5510[], D_800E56D0[], D_800E64D0[];
extern void func_800B35F0(void);
extern void func_800B4864(void);
extern void func_800B369C(void);
extern void func_800F8E6C(s32);
extern s32 func_800B3158(void);
extern void func_800B1900(u16);

void func_800B4954(s32 arg0) {
    f32 sp1C;
    func_800B35F0();
    func_800B4864();
    sp1C = D_800E64D0[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] = sp1C + (D_800E5510[*D_8004A7C4] + D_800E56D0[*D_8004A7C4]);
    func_800F8E6C(arg0);
    D_800E64D0[*D_8004A7C4] = sp1C;
    func_800B4640();
    func_800B369C();
}

void func_800B49F8(s32 arg0) {
    f32 sp1C;
    func_800B35F0();
    func_800B4864();
    sp1C = D_800E64D0[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] = sp1C + (D_800E5510[*D_8004A7C4] + D_800E56D0[*D_8004A7C4]);
    func_800F8E6C(arg0);
    D_800E64D0[*D_8004A7C4] = sp1C;
    func_800B4640();
    func_800B369C();
    if (func_800B3158() == 0) {
        func_800B1900(((u16 *)D_8004A7C4)[1]);
    }
}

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
