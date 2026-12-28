#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern s32 D_801CD6E8;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801B63E4(s32 arg0);
void func_801B6588(s32 arg0);

void func_801B6438(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801B6588;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 2;
    }
    func_801A0D50(func_801B63E4);
    D_800EA360[*D_8004A7C4] = 1;
    D_800EA520[*D_8004A7C4] = -1;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 13.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -2.0f;
    D_800E6850[*D_8004A7C4] = 13.0f;
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801CD6E8);
}
