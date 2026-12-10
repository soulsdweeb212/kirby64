#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7154;
extern s32 D_800DDC50[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
s32 func_80018A44(s32);
void func_800A9864(s32, s32, s32);
void func_800B1F68(s32, void *);
void func_800B72AC(s32 arg0);

extern s32 func_800B17B8;

void func_801DCDA8_ovl12(s32 arg0) {
    func_800B1F68(D_800DEC10[*D_8004A7C4], &func_800B17B8);
    D_800EA520[*D_8004A7C4] = 1;
    func_800A9864(0x10069, 0x23, 0x10);
    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    D_800E9AA0[*D_8004A7C4] = func_80018A44(3);
    D_800E9C60[*D_8004A7C4] = 0;
    D_800D7154 = -1;
    D_800DDC50[*D_8004A7C4] = 8;
}
