#include "common.h"

void D_8021E184(void);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AF980(s32);
void func_800AFA14(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_8021EA20;
extern s32 D_802228F8;

void func_802227F0(s32 arg0) {
    D_8021E184();
    D_800DEF90[*D_8004A7C4] = &D_8021EA20;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800AF980(0x18);
    func_800A9864(0x20060, 0x1869F, 0x10);
    D_800DF150[*D_8004A7C4] = &D_802228F8;
    func_800AA018(0x202DE);
    func_800AA864(0x202DD, 1);
    func_800AA018(0x202E0);
    func_800AA018(0x202DF);
    func_800AFA14();
}
