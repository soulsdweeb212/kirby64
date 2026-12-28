#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800DF310[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800EA520[];
extern s32 D_800EC2E0[];

void func_800A22D4(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B1900(u16);
void func_800B4B9C(void);
void func_80164890_ovl5(void);
void func_80164914_ovl5(void);

void func_801646A4_ovl5(s32 arg0) {
    D_800EA520[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = func_800B4B9C;
    D_800DF150[*D_8004A7C4] = func_80164914_ovl5;
    func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    switch (D_800EC2E0[*D_8004A7C4]) {
    case 0:
        func_800A9864(0x20045, 0x22, 0x10);
        func_800AA154(0x2029B);
        break;
    case 1:
        func_800A9864(0x20045, 0x22, 0x10);
        func_800AA154(0x2029D);
        break;
    case 2:
        func_800A9864(0x20046, 0x22, 0x10);
        func_800AA018(0x2029F);
        D_800DF310[*D_8004A7C4] = func_80164890_ovl5;
        func_800AF27C();
        if (D_800EA520[*D_8004A7C4] != 0) {
            func_800A22D4(D_800EA520[*D_8004A7C4]);
        }
        break;
    }
    func_800B1900(*D_8004A7C4);
}
