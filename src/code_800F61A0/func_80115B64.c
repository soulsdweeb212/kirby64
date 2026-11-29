#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD8D0[];
extern s32 D_800DE350[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
void func_80112B4C(s32 *);
void func_800AA018(s32);
void func_80115B64(s32 *arg0) {
    s32 pad[2];
    s32 t;
    s32 i = *arg0;
    t = D_800E98E0[i];
    func_80112B4C(arg0);
    D_800E25D0[t] = D_800E25D0[i];
    D_800E2790[t] = D_800E2790[i] + 220.0f;
    D_800E2950[t] = D_800E2950[i];
    if (D_800DD8D0[i] & 0x40000000) {
        D_8004A7C4 = (s32 *)D_800DE350[t];
        func_800AA018(0x202E7);
        func_800AA018(0x202E8);
        D_8004A7C4 = arg0;
    }
}
