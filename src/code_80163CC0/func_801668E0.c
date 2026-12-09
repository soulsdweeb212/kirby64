#include "common.h"

void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
extern s32 *D_8004A7C4;
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_8018736C[];
extern f32 D_8018D6C8;
extern u8 D_8018E298;

void func_801668E0(s32 arg0) {
    s32 i;
    f32 s;

    func_800A9F98(D_8018736C[D_8018E298], 5.0f);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -12.0f;
    D_800E3C90[*D_8004A7C4] = 75.0f;
    for (i = 0; i < 60; i++) {
        func_8000B6BC(1);
    }
    for (i = 10; i >= 0; i--) {
        s = i * 0.1;
        D_800E4550[*D_8004A7C4] = s;
        D_800E4710[*D_8004A7C4] = s;
        D_800E48D0[*D_8004A7C4] = s;
        func_8000B6BC(1);
    }
    func_800AFBB4(0, D_8004A7C4);
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = D_8018D6C8;
    func_800AFA14();
}
