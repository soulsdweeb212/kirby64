#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_801F4B6C;
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801EA630(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 5;
    func_8000B6BC(0x10);
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801F4B6C;
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
