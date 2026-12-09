#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9E20[], D_800E9C60[], D_800DDFD0[], D_800E8920[];
extern void *D_800DEF90[];
extern f32 D_800EA8A0[], D_800E6A10[], D_800E64D0[], D_800E3210[], D_800E3750[];
extern f32 D_801F4B4C;
extern void func_801DB1E0(void);
extern void func_801E5CF0(f32), func_8019B424(s32), func_800A9EA4(s32), func_800AFA14(void);
void func_801E8F90(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800DEF90[*D_8004A7C4] = func_801DB1E0;
    func_801E5CF0(D_800EA8A0[*D_8004A7C4]);
    func_8019B424(arg0);
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9EA4(0x10360);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801F4B4C;
    D_800E3210[*D_8004A7C4] = 13.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    func_800AFA14();
}
