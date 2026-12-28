#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern f32 D_800EB320[];
extern s32 D_801E2D00;
extern u8 func_801D8014_ovl8[];
void func_8000B6BC(s32);
void func_800A447C(s32, s32, void *);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_80198880(void *);
void func_8019B9B0(void);
void func_801D1BB0(void);
void func_801E1DC4_ovl11(void);
void func_801E21D8_ovl11(s32);

void func_801E2018_ovl11(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801E21D8_ovl11;
    D_800DEF90[*D_8004A7C4] = func_801D1BB0;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800EB320[*D_8004A7C4] = 0.0f;
    func_8019B9B0();
    func_801E1DC4_ovl11();
    func_8000B6BC(0xF);
    D_800E98E0[*D_8004A7C4] = 1;
    switch (D_800EA520[*D_8004A7C4]) {
    case 1:
        func_800A9864(0x100AC, 0x23, 0x10);
        func_80198880(func_801D8014_ovl8 + 0xB8);
        break;
    case 2:
        func_800A9864(0x100AD, 0x23, 0x10);
        func_80198880(func_801D8014_ovl8 + 0xDC);
        break;
    case 3:
        func_800A9864(0x100AE, 0x23, 0x10);
        func_80198880(func_801D8014_ovl8 + 0x100);
        break;
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801E2D00);
    func_800AFA14();
}
