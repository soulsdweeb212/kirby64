#include "common.h"

extern void func_801A0D74(void);
extern void D_801A03B4(void);
extern void D_801E0820(void);
extern void D_801E0610(void);
extern void D_801DFD3C(void);
extern void D_801DFEA8(void);
extern void D_801E0168(void);
extern void D_801DFA38(void);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];

void func_80242FFC(void) {
    func_801A0D74();
    D_801E0820();
    D_801E0610();
    D_801A03B4();
}

void func_802428BC(void) {
    func_801A0D74();
    D_801DFD3C();
    D_801DFEA8();
    D_801E0168();
    D_801A03B4();
}

void func_8024210C(void) {
    func_801A0D74();
    D_801DFA38();
    D_801A03B4();
}

s32 func_80242728(s32 a) {
    s32 i = *D_8004A7C4;
    f32 dx = D_800E2950[i] - D_800E2950[a];
    f32 dz = D_800E25D0[i] - D_800E25D0[a];
    f32 dy = D_800E2790[i] - (D_800E2790[a] + 20.0f);
    if (dx * dx + (dz * dz + dy * dy) <= 1600.0f) return 1;
    return 0;
}
