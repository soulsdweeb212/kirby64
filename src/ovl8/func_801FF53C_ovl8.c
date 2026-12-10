#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800AFA14(void);

extern s32 func_801FF4E8_ovl8;

void func_801FF53C_ovl8(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AECC0(2.0f * D_800D6B10);
    func_800AED20(2.0f * D_800D6B10);
    func_800A9EA4(0x1014D);
    func_800AA864(0x1014C, 1);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x1014F);
    func_800A9EA4(0x1014E);
    D_800DF310[*D_8004A7C4] = &func_801FF4E8_ovl8;
    func_800AF27C();
    func_800AECC0(D_800D6B10 * 1.5f);
    func_800AED20(D_800D6B10 * 1.5f);
    func_800A9EA4(0x10157);
    func_800AA864(0x10156, 1);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
