#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
void func_800AA018(s32);
void func_800AFA14(void);

extern s32 func_801BF1F4;

void func_801BF1A0(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_801BF1F4;
    func_800AA018(0x10601);
    func_800AFA14();
}
