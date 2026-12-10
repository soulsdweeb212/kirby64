#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800A9760(s32);
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B3520(void);

void func_80203734_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800B3520();
    func_800A9760(0x10045);
    func_800A9EA4(0x101E6);
    D_800E3210[*D_8004A7C4] = 1.0f;
    D_800E3750[*D_8004A7C4] = -0.125f;
    D_800E3C90[*D_8004A7C4] = 1.0f;
    func_800AFA14();
}
