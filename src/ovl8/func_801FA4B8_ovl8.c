#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AFA14(void);
void func_800B6A2C(s32 arg0);

void func_801FA4B8_ovl8(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    func_800A9EA4(0x100B2);
    func_800AECC0(0.0f);
    func_8000B6BC(0x1E);
    func_800AECC0(D_800D6B10);
    func_800AA864(0x100AC, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
