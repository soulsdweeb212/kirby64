#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
void func_800AFA14(void);

void func_801E23A0_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 4.0f;
    func_800AFA14();
}
