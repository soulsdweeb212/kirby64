#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern f32 D_800EAA60[];
extern s32 D_800EA520[];
s32 D_801AE7E0(s32);
void func_800A7678(s32);

void func_801DCD8C_ovl10(void) {
    s32 r = D_801AE7E0(4);
    if (r != 0) {
        D_800E41D0[r] = D_800E41D0[*D_8004A7C4] + D_800EAA60[*D_8004A7C4];
        D_800EA520[r] = *D_8004A7C4;
        func_800A7678(0x176);
    }
}
