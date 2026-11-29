#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern void *D_800DF310[];
void func_801EB20C(void);
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_8000B6BC(s32);
void func_800AF27C(void);
void func_800AFA14(void);

void func_801EB2C4(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800A9EA4(0x10392);
    func_800AA864(0x10391, 1);
    func_8000B6BC(8);
    func_800A9EA4(0x10376);
    func_800A9EA4(0x10375);
    D_800DF310[*D_8004A7C4] = func_801EB20C;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
