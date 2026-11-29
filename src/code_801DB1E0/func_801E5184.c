#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EA8A0[];
void func_801DB478(void);
void func_801E5CF0(f32);
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_801E5184(s32 a) {
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 8;
    D_800DEF90[*D_8004A7C4] = func_801DB478;
    func_801E5CF0(D_800EA8A0[*D_8004A7C4]);
    func_800A9EA4(0x10329);
    func_800AA864(0x10328, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
