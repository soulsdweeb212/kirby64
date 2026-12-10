#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B5094(void);


extern s32 func_80167CCC_ovl5;

void func_80167B80_ovl5(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B5094;
    D_800E0F10[*D_8004A7C4] = 0xE;
    func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    D_800DF150[*D_8004A7C4] = &func_80167CCC_ovl5;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x2005F, 0x22, 0x10);
    func_800AA154(0x202D5);
    func_800AA018(0x202D4);
    func_800AFA14();
}
