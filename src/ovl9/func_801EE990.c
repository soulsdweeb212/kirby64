#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E4C50[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern u32 D_8012BCA0;
extern void func_800A7678(s32);
extern void func_800B7790(void);
extern void func_801A0D74(void);

void func_801EE990(void) {
    func_801A0D74();
    if ((D_8012BCA0 >> 19) & 0xE00) {
        D_800E3210[*D_8004A7C4] = 8.0f;
        D_800E3750[*D_8004A7C4] = -1.0f;
        D_800E3C90[*D_8004A7C4] = 8.0f;
        D_800E8920[*D_8004A7C4] = 0;
        func_800A7678(0x1EC);
    }
    if ((D_800E6310[*D_8004A7C4] != 0 && D_800E64D0[*D_8004A7C4] != 0) || ((D_8012BCA0 >> 19) & 0x3F)) {
        D_800E8E60[*D_8004A7C4] = 1;
        D_800DEF90[*D_8004A7C4] = func_800B7790;
        D_800E4C50[*D_8004A7C4] = 0.0f;
        D_800E3050[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -4.0f;
        D_800E3590[*D_8004A7C4] = 0.0f;
        D_800E3AD0[*D_8004A7C4] = 4.0f;
    }
}
