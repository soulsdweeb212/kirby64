#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9560[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B3520(s32);

void func_801DE33C_ovl10(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];

    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9FE0[*D_8004A7C4] = 4;
    D_800E9560[D_800EA520[*D_8004A7C4]] = -1;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800B3520(1);
    while (p[0x3C] != 0) {
        func_8000B6BC(1);
    }
    func_800AA018(0x10411);
    func_800AA018(0x10410);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
    func_800AFA14();
}
