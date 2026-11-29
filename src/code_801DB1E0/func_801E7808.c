#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

void func_801E7808(s32 a) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800A9EA4(0x103B0);
    func_800AA864(0x103AF, 1);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
