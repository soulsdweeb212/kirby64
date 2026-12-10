#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801F4588_ovl8(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800EA6E0[*D_8004A7C4] = *D_800E2950;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_8000B6BC(0xF);
    D_800E9E20[*D_8004A7C4] = 1;
    D_800E98E0[*D_8004A7C4] = 0x96;
    D_800E3050[*D_8004A7C4] = 0.0f;
    D_800E3590[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = 3.0f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 3.0f;
    D_800E33D0[*D_8004A7C4] = 0.0f;
    D_800E3910[*D_8004A7C4] = 2.0f;
    D_800E3E50[*D_8004A7C4] = 20.0f;
    func_800AFA14();
}
