#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

extern s32 func_8022309C_ovl18;

void func_80223178_ovl18(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    if (D_800E8920[*D_8004A7C4] == 0) {
        func_800AECC0(2.0f * D_800D6B10);
        func_800AED20(2.0f * D_800D6B10);
    }
    func_800A9EA4(0x100C8);
    func_800AA864(0x100C7, 1);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x100CA);
    func_800A9EA4(0x100C9);
    D_800DF310[*D_8004A7C4] = &func_8022309C_ovl18;
    func_800AFA14();
}
