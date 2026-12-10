#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_800AFA14(void);

void func_80204C98_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 2.5f;
    D_800E3C90[*D_8004A7C4] = 2.5f;
    func_800AFA14();
}
