#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern s32 D_800E9FE0[];
void func_800AFA14(void);

void func_80223F20_ovl18(s32 arg0) {
    f32 *temp_v1;

    D_800DDFD0[*D_8004A7C4] = 4;
    D_800E9FE0[*D_8004A7C4] = 1;
    temp_v1 = &D_800E3210[*D_8004A7C4];
    *temp_v1 = -(*temp_v1 * 0.5f);
    func_800AFA14();
}
