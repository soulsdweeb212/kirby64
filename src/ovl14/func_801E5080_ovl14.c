#include "common.h"

typedef struct { u8 pad[0x94]; void *unk94; } Ent;
extern s32 *D_8004A7C4;
extern void *D_800DEF90[], *D_800DF150[];
extern s32 D_800E0D50[], D_800E8920[];
extern Ent *D_800E1B50[];
extern f32 D_800E17D0[], D_800E2790[], D_800E3050[], D_800E3210[], D_800E3590[], D_800E3750[], D_800E3AD0[], D_800E3C90[], D_800E41D0[], D_800E9020[];
extern f32 D_801E6900, D_801E6904;
extern u8 D_801D7BC4[], D_801E531C[];
extern void D_8019BA3C(s32);
extern void func_800B7790(void);
extern void func_800B33F4(void);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AF27C(void);
extern void D_801ACF84(s32);

void func_801E5080_ovl14(s32 arg0) {
    D_8019BA3C(arg0);
    D_800DEF90[*D_8004A7C4] = func_800B7790;
    D_800DF150[*D_8004A7C4] = D_801E531C;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E41D0[*D_8004A7C4] = D_801E6900;
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = 0.0f;
    func_800B33F4();
    func_800A9864(0x10092, 0x2A, 0x10);
    func_800AA018(0x1053A);
    D_800E3210[*D_8004A7C4] = -10.0f;
    while (40.0f < D_800E2790[*D_8004A7C4]) {
        func_8000B6BC(1);
    }
    func_800A7678(0x19B);
    func_800AA018(0x10539);
    D_800E2790[*D_8004A7C4] = 40.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801E6904;
    D_800E3050[*D_8004A7C4] = 0.0f;
    D_800E3590[*D_8004A7C4] = -0.5f;
    D_800E3AD0[*D_8004A7C4] = 16.0f;
    func_800AF27C();
    func_800AA018(0x10538);
    func_8000B6BC(0x4B);
    D_800E1B50[*D_8004A7C4]->unk94 = D_801D7BC4;
    D_801ACF84(arg0);
}
