#include "common.h"

void pad_801D47D4(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E64D0[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAA60[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A9EA4(s32);
s32 func_800F9974(s32 *, f32 *, f32);
void func_801A3280(void);

void func_801D47D4_ovl8(s32 arg0) {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;

    func_801A3280();
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800A9EA4(0x1001F);
    D_800EAFA0[*D_8004A7C4] = 0.0f;
    while (1) {
        x0 = func_8002D6E0(D_800EB320[*D_8004A7C4]) * (D_800EB160[*D_8004A7C4] * D_800EAFA0[*D_8004A7C4]);
        y0 = func_80035810(D_800EB320[*D_8004A7C4]) * (D_800EB160[*D_8004A7C4] * D_800EAFA0[*D_8004A7C4]);
        switch (D_800E7880[*D_8004A7C4]) {
            case 5:
                D_800EB320[*D_8004A7C4] += 0.05235988f;
                break;
            case 6:
                D_800EB320[*D_8004A7C4] -= 0.05235988f;
                break;
        }
        while (D_800EB320[*D_8004A7C4] >= 6.2831855f) {
            D_800EB320[*D_8004A7C4] -= 6.2831855f;
        }
        while (D_800EB320[*D_8004A7C4] < 0.0f) {
            D_800EB320[*D_8004A7C4] += 6.2831855f;
        }
        x1 = func_8002D6E0(D_800EB320[*D_8004A7C4]) * (D_800EB160[*D_8004A7C4] * D_800EAFA0[*D_8004A7C4]);
        y1 = func_80035810(D_800EB320[*D_8004A7C4]) * (D_800EB160[*D_8004A7C4] * D_800EAFA0[*D_8004A7C4]);
        D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
        D_800E6BD0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
        D_800E2790[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
        func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], x0);
        D_800E2790[*D_8004A7C4] += y0;
        D_800E6150[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
        D_800E6D90[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
        D_800E2CD0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
        D_800E64D0[*D_8004A7C4] = x1 - x0;
        D_800E3210[*D_8004A7C4] = y1 - y0;
        func_8000B6BC(1);
    }
}
