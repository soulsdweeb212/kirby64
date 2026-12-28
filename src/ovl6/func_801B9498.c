#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4EC;
extern s32 D_800DDFD0[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_801CD754;
void func_800A447C(s32, s32, void *);
void func_801051AC(void *arg0);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
void func_801B9E80(s32);
void func_801BA240(s32);

void func_801B9498(s32 arg0) {
    f32 sp1C;
    f32 sp18;
    f32 *a1;
    u8 *t;

    t = D_800E1B50[*D_8004A7C4];
    a1 = *(f32 **)(t + 0x84);
    if (D_800E9E20[*D_8004A7C4] == 0) {
        sp18 = D_800E6A10[*D_8004A7C4];
        if (D_800E64D0[*D_8004A7C4] < 0.0f) {
            D_800E6A10[*D_8004A7C4] *= -1.0f;
        }
        if (D_800E9FE0[*D_8004A7C4] > 0) {
            D_800E9FE0[*D_8004A7C4]--;
            if (a1 != NULL) {
                a1[1] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
                a1[2] = D_800E2790[D_800E0D50[*D_8004A7C4]];
                a1[3] = D_800E2950[D_800E0D50[*D_8004A7C4]];
                func_801051AC(a1);
            }
        } else {
            sp1C = func_801A0D74(arg0);
        }
        D_800E6A10[*D_8004A7C4] = sp18;
    } else {
        sp1C = 0.0f;
    }
    func_801BA240(arg0);
    if (sp1C == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 6, &D_801CD754);
    }
    func_801B9E80(arg0);
    if (((*D_8004A7C4 & 1) - (D_800BE4EC & 1)) == 0) {
        func_8019F3B0();
    }
}
