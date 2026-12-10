#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800AA018(s32);
void func_800AFA14(void);

extern s32 func_801B5A84;

void func_801B5B04(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AA018(0x100BF);
    D_800DF310[*D_8004A7C4] = &func_801B5A84;
    func_800AFA14();
}
