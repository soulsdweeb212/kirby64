#include "common.h"

typedef struct { u8 pad[0x40]; u8 f40; u8 pad2[0x4B]; s32 f8C; } Ent;
typedef struct { s32 pad[4]; s32 f10; } Dd;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern Dd D_800D7098;
extern void *D_800DEF90[], *D_800DF150[];
extern s32 D_800E0D50[], D_800E98E0[], D_800E8920[];
extern u8 D_800E7880[];
extern f32 D_800E17D0[], D_800E9020[], D_800E2790[], D_800E25D0[];
extern Ent *D_800E1B50[];
extern s32 D_801DA268;
extern u8 D_801E820C[];
extern f32 D_801EFC10[];
extern s32 D_801EFC20[], D_801EFC30[], D_801EFC40[], D_801EFC50[];
extern void D_801A3280(void);
extern void func_800B7560(void);
extern void func_800B33F4(void);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AA154(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_8000B6BC(s32);
extern void func_801A3E80(s32);

void func_801E7F20_ovl15(s32 arg0) {
    Ent *e = D_800E1B50[*D_8004A7C4];
    s32 k = D_800E7880[*D_8004A7C4] & 3;
    D_801A3280();
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800E98E0[*D_8004A7C4] = 1;
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = D_801E820C;
    D_800E1B50[*D_8004A7C4]->f8C = (s32)&D_801DA268;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    switch (k) {
    case 0:
    case 2:
        D_800E2790[*D_8004A7C4] += D_801EFC10[k];
        break;
    case 1:
    case 3:
        D_800E25D0[*D_8004A7C4] += D_801EFC10[k];
        break;
    }
    func_800A9864(0x100B2, 0x23, 0x10);
    func_800AA018(D_801EFC30[k]);
    func_800AA018(D_801EFC20[k]);
    while (D_800D7098.f10 != 0) {
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10 + D_800D6B10);
    func_800AED20(D_800D6B10 + D_800D6B10);
    func_800AA018(D_801EFC50[k]);
    func_800AA154(D_801EFC40[k]);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    e->f40 = 1;
    func_801A3E80(arg0);
}
