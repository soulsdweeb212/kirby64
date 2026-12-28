#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800DDFD0[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAA60[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A9EA4(s32);
s32 func_800F9974(s32 *, f32 *, f32);
void func_80199F1C(s32);

void func_80220B00_ovl18(s32 arg0) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    D_800DDFD0[*D_8004A7C4] = 0;
    func_800A9EA4(0x10091);
    while (1) {
        if (D_800D7098 == 0) {
            a = func_80035810(D_800EB320[*D_8004A7C4]) * D_800EB160[*D_8004A7C4];
            b = func_8002D6E0(D_800EB320[*D_8004A7C4]) * D_800EB160[*D_8004A7C4];
            D_800EB320[*D_8004A7C4] += D_800EADE0[*D_8004A7C4] * -D_800EAFA0[*D_8004A7C4];
            while (D_800EB320[*D_8004A7C4] >= 6.2831855f) {
                D_800EB320[*D_8004A7C4] -= 6.2831855f;
            }
            while (D_800EB320[*D_8004A7C4] < 0.0f) {
                D_800EB320[*D_8004A7C4] += 6.2831855f;
            }
            c = func_80035810(D_800EB320[*D_8004A7C4]) * D_800EB160[*D_8004A7C4];
            d = func_8002D6E0(D_800EB320[*D_8004A7C4]) * D_800EB160[*D_8004A7C4];
            D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
            D_800E6BD0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
            D_800E2790[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
            func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], a);
            D_800E2790[*D_8004A7C4] += b;
            D_800E6150[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
            D_800E6D90[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
            D_800E2CD0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
            D_800E64D0[*D_8004A7C4] = c - a;
            D_800E3210[*D_8004A7C4] = d - b;
            if (D_800EB320[*D_8004A7C4] >= 3.0543263f && D_800EB320[*D_8004A7C4] <= 3.2288592f && D_800E6A10[*D_8004A7C4] == -1.0f) {
                func_80199F1C(arg0);
            }
            if ((D_800EB320[*D_8004A7C4] >= 6.1959186f || D_800EB320[*D_8004A7C4] <= 0.08726647f) && D_800E6A10[*D_8004A7C4] == 1.0f) {
                func_80199F1C(arg0);
            }
        }
        func_8000B6BC(1);
    }
}
