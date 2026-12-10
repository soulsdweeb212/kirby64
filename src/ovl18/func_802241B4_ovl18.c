#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800AFA14(void);

extern f32 D_8022BC34;

void func_802241B4_ovl18(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E3210[*D_8004A7C4] = 3.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = D_8022BC34;
    func_800AFA14();
}
