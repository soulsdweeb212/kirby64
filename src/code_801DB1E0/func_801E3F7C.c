#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
extern char D_801F44B4;
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14();
void func_800AECC0(f32);
void func_801E3BE4(s32 a);

void func_801E3BE4(s32 a);

void func_801E4030(s32 a);

void func_801E3F7C(s32 a) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA520[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x10339);
    func_800AA864(0x10338, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}

