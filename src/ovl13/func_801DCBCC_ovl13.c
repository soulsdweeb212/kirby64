#include "common.h"

typedef struct { s32 a; f32 b; } P;
typedef struct { f32 f0, f4, f8, fC; } Q;
typedef struct { u8 pad[0x84]; Q *f84; f32 *f88; } Ent;
extern s32 *D_8004A7C4;
extern s32 D_800D70A8, D_800D7154, D_800DDA90[], D_800DDC50[], D_800DEF90[], D_800E5F90[], D_800E6150[], D_800E9AA0[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E6A10[], D_800E6BD0[], D_800E6D90[], D_800E7B20[];
extern void func_800B6474(void);
extern void D_801A0D50(void *);
extern void D_801DCE1C(s32);
extern void func_800A9760(s32);
extern void D_801AE7E0(s32);
extern void D_801DF514(void);
extern void D_801DF720(void);
extern s32 func_800F9888(P *, s32);
extern void func_801051AC(Q *);

void func_801DCBCC_ovl13(s32 arg0) {
    P sp30;
    Ent *sp2C;
    Q *s0;

    sp2C = D_800E1B50[*D_8004A7C4];
    s0 = sp2C->f84;
    D_800DEF90[*D_8004A7C4] = (s32)func_800B6474;
    D_801A0D50(D_801DCE1C);
    func_800A9760(0x1006C);
    D_801AE7E0(0xE);
    D_801DF514();
    D_801DF720();
    D_800DDA90[*D_8004A7C4] = 0x24;
    D_800D7154 = -1;
    sp30.a = D_800E5F90[*D_8004A7C4];
    sp30.b = D_800E6BD0[*D_8004A7C4];
    if (func_800F9888(&sp30, 0xC3A00000) == 0) {
        D_800E6150[*D_8004A7C4] = sp30.a;
        D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4];
        D_800E6D90[*D_8004A7C4] = sp30.b;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4];
    }
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E7B20[*D_8004A7C4] = *sp2C->f88;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800D70A8 = 0;
    if (s0 != 0) {
        s0->f4 = D_800E25D0[*D_8004A7C4];
        s0->f8 = D_800E2790[*D_8004A7C4];
        s0->fC = D_800E2950[*D_8004A7C4];
        func_801051AC(s0);
    }
    D_800DDC50[*D_8004A7C4] = 0;
    D_801DCE1C(arg0);
}
