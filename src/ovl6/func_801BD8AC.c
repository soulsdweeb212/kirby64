#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B67A8(s32 arg0);

extern s32 func_801BDABC;

void func_801BD8AC(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    D_800E8920[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = &func_801BDABC;
    func_800AA018(0x105F2);
    func_800AFA14();
}
