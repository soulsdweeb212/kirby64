#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern f32 D_801E56C4;
s32 func_801A03B4(void);
void func_801E3A20(void);
void func_801E373C(void);
void func_800AA018(s32);
void func_8000B6BC(s32);

void func_80287D74(s32 arg0) {
    if (func_801A03B4()) {
        D_800E25D0[*D_8004A7C4] = D_800E2B10[*D_8004A7C4];
        D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4];
        D_800E2950[*D_8004A7C4] = D_800E2E90[*D_8004A7C4];
    }
}

void func_8028728C(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AA018(0x1050E);
    func_8000B6BC(8);
    D_800DDC50[*D_8004A7C4] = 1;
}

void func_80286930(s32 arg0) {
    D_800E25D0[*D_8004A7C4] *= 0.75f;
    D_800E2790[*D_8004A7C4] *= 0.75f;
    D_800E2950[*D_8004A7C4] *= 0.75f;
    func_801E3A20();
}

void func_8028664C(s32 arg0) {
    D_800E25D0[*D_8004A7C4] *= D_801E56C4;
    D_800E2790[*D_8004A7C4] *= D_801E56C4;
    D_800E2950[*D_8004A7C4] *= D_801E56C4;
    func_801E373C();
}
