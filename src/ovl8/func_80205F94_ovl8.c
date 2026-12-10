#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
void func_800AFA14(void);

extern f32 D_8021DA90;

void func_80205F94_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 4;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 3.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = D_8021DA90;
    func_800AFA14();
}
