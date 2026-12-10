#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AFA14(void);

s32 func_801B51F0();                            /* extern */

void func_801B5294(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    func_800A9EA4(0x10201);
    func_801B51F0();
    func_800AFA14();
}
