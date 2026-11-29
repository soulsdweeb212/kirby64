#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9E20[], D_800E9C60[], D_800DDFD0[];
extern void *D_800DEF90[];
extern f32 D_800EA8A0[], D_800E6A10[], D_800E64D0[];
extern void func_801DB1E0(void);
extern void func_801E5CF0(f32);
extern void func_800AA018(s32);
extern void func_800A9EA4(s32);
extern void func_8019B424(s32);
extern void func_800AFA14(void);
void func_801E6BA8(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800DEF90[*D_8004A7C4] = func_801DB1E0;
    func_801E5CF0(D_800EA8A0[*D_8004A7C4]);
    func_800AA018(0x10348);
    func_800AA018(0x10347);
    func_8019B424(arg0);
    func_800A9EA4(0x10352);
    func_800A9EA4(0x10351);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] + D_800E6A10[*D_8004A7C4];
    func_800AFA14();
}
