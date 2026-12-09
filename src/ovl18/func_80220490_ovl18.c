#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B3520(void);

void func_80220490_ovl18(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800B3520();
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800A9EA4(0x10028);
    func_800AFA14();
}
