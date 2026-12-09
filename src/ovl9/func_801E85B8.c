#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9E20[], D_800E9C60[], D_800DDFD0[];
extern void *D_800DEF90[];
extern f32 D_800EA8A0[], D_800E64D0[], D_800E3210[], D_800E6690[], D_800E3750[], D_800E6850[], D_800E3C90[];
extern void func_801DB1E0(void);
extern void func_801E5CF0(f32), func_800A9EA4(s32), func_800AFA14(void), func_8000B6BC(s32);

void func_801E85B8(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800DEF90[*D_8004A7C4] = func_801DB1E0;
    func_801E5CF0(D_800EA8A0[*D_8004A7C4]);
    func_800A9EA4(0x103A5);
    func_800A9EA4(0x103A4);
    func_8000B6BC(15);
    D_800E9E20[*D_8004A7C4] = 1;
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 2.5f;
    D_800E3C90[*D_8004A7C4] = 2.5f;
    func_800AFA14();
}
