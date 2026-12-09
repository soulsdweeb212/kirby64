#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[], *D_800DF150[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E3050[], D_800E6A10[];
extern s32 D_800E98E0[], D_800EA1A0[], D_800EA360[];
extern u8 D_801D8E08[], D_801DC890[];
void func_800B7560();
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A1F30(void *);
void func_800A7678(s32);
s32 func_800A8234(s32, s32, s32);
void func_800B33F4(void);
void func_8019D958(u16);

void func_801DC594_ovl14(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = (void *)func_800B7560;
    D_800DF150[*D_8004A7C4] = D_801DC890;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D8E08;
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = D_800E2950[*D_8004A7C4] = 0.0f;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    if (func_80018A44(2)) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    D_800E3050[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 40.0f;
    func_8000B6BC(16);
    D_800E98E0[*D_8004A7C4] = 1;
    D_800EA360[*D_8004A7C4] = func_800A8234(6, 2, 10);
    func_800A7678(0x195);
    D_800E3050[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -40.0f;
    func_8000B6BC(32);
    D_800E98E0[*D_8004A7C4] = 2;
    if (D_800EA360[*D_8004A7C4] != 0) {
        func_800A1F30((void *)D_800EA360[*D_8004A7C4]);
        D_800EA360[*D_8004A7C4] = 0;
    }
    D_800E3050[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 40.0f;
    func_8000B6BC(16);
    D_800E98E0[*D_8004A7C4] = 3;
    func_800B33F4();
    func_8000B6BC(10);
    func_8019D958(*D_8004A7C4);
}
