#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801B71AC(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 2;
    D_800EA520[*D_8004A7C4] = -1;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_8000B6BC(8);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
