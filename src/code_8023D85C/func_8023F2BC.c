#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800E41D0[];
extern f32 D_800EAA60[];
extern s32 D_800EA520[];
s32 D_801AE7E0(s32);
void func_800A7678(s32);
void func_800A9EA4(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_8023F2BC(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x10402);
    func_800AA018(0x10401);
    func_800AFA14();
}

void func_8023F348(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800A7678(0x174);
    func_800A9EA4(0x103FE);
    func_800A9EA4(0x103FD);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}

void func_8023F3FC(void) {
    s32 r = D_801AE7E0(4);
    if (r != 0) {
        D_800E41D0[r] = D_800EAA60[*D_8004A7C4] + D_800E41D0[*D_8004A7C4];
        D_800EA520[r] = *D_8004A7C4;
        func_800A7678(0x176);
    }
}

void func_8023F724(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800A7678(0x1DC);
    func_800AA018(0x103F4);
    func_800AA864(0x103F3, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
