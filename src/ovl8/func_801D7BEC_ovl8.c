#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
extern s32 D_8021BC2C[];

void func_8000B6BC(s32);
f32 func_8001870C(f32, f32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_801D7E34_ovl8(void);

void func_801D7BEC_ovl8(s32 arg0) {
    f32 dx;
    f32 dz;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E9E20[*D_8004A7C4] = 0;
    dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    if (D_800E41D0[*D_8004A7C4] < func_8001870C(dx, dz)) {
        D_800E9AA0[*D_8004A7C4] = 1;
    } else {
        D_800E9AA0[*D_8004A7C4] = 0;
    }
    func_800AA018(D_8021BC2C[D_800E9AA0[*D_8004A7C4]]);
    D_800DF310[*D_8004A7C4] = func_801D7E34_ovl8;
    func_800AF27C();
    func_8000B6BC(0x32);
    D_800E98E0[*D_8004A7C4] = 0x1E;
    D_800DDC50[*D_8004A7C4] = 4;
}
