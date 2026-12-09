#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EAA60[];
extern void *D_800DF310[];
void func_801DCE04_ovl10(void);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);

void func_801DCE48_ovl10(s32 a) {
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0xA;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EAA60[*D_8004A7C4] = 0.0f;
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AA018(0x103F2);
    func_800AA018(0x103F1);
    D_800DF310[*D_8004A7C4] = func_801DCE04_ovl10;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AA018(0x10404);
    func_800AA018(0x10403);
    func_800AFA14();
}
