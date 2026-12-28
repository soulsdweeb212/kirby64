#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_8000B6BC(s32);
void func_800AA018(s32);

extern s32 D_801CC6DC;

void func_80209E30_ovl8(s32 arg0) {
    u8 *obj;
    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(obj + 0x98) = &D_801CC6DC;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 0.5f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 0.5f;
    D_800E98E0[*D_8004A7C4] = 1;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800EB160[*D_8004A7C4] = 0.0f;
    if (D_800E6A10[*D_8004A7C4] == -1.0f) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
        D_800EB320[*D_8004A7C4] = 6.2831855f - D_800EB320[*D_8004A7C4];
        D_800EA6E0[*D_8004A7C4] = 6.2831855f - D_800EA6E0[*D_8004A7C4];
    }
    func_800AA018(0x10019);
    func_800AA018(0x1001A);
    func_8000B6BC(0x96);
    D_800DDC50[*D_8004A7C4] = 2;
}
