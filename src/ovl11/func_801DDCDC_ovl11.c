#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801DDCDC_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E9720[*D_8004A7C4] = 0xB4;
    D_800E9E20[*D_8004A7C4] = 0;
    if (D_800EA520[*D_8004A7C4] != 0) {
        func_8000B6BC(D_800EA520[*D_8004A7C4]);
    }
    D_800EA520[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
