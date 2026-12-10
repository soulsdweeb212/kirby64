#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800A7678(s32);
void func_800AFA14(void);

void func_80221B5C_ovl18(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E3210[*D_8004A7C4] = 10.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800A7678(0x16A);
    func_800AFA14();
}
