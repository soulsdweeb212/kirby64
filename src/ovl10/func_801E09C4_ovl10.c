#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern u8 func_801E0B94[];
void func_800A7678(s32);

void func_801E09C4_ovl10(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E3050[*D_8004A7C4] == 0.0f && D_800E33D0[*D_8004A7C4] == 0.0f &&
        D_800E3590[*D_8004A7C4] == 0.0f && D_800E3910[*D_8004A7C4] == 0.0f) {
        D_800E3750[*D_8004A7C4] = 0;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = *(f32 *)(func_801E0B94 + 0xBC);
    } else {
        D_800E3210[*D_8004A7C4] = *(f32 *)(func_801E0B94 + 0xC0) * -D_800E3210[*D_8004A7C4];
        func_800A7678(0x1D9);
    }
}
