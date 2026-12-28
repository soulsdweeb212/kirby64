#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern s32 D_800EBF60[];
extern f32 D_800EC660[];
void func_800A7678(s32);
s32 func_801ACC34(s32, s32);

extern f32 D_801CE280;
extern f32 D_801CE284;
extern f32 D_801CE288;

void func_801B0550(s32 arg0, s32 arg1, f32 arg2) {
    s32 temp_a0;

    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        D_800EBBE0[*D_8004A7C4] = func_801ACC34(3, 1);
        temp_a0 = D_800EBBE0[*D_8004A7C4];
        if (temp_a0 != 0) {
            D_800EC660[temp_a0] = D_801CE280;
        }
        D_800EBDA0[*D_8004A7C4] = func_801ACC34(3, 1);
        temp_a0 = D_800EBDA0[*D_8004A7C4];
        if (temp_a0 != 0) {
            D_800EC660[temp_a0] = D_801CE284;
        }
        D_800EBF60[*D_8004A7C4] = func_801ACC34(3, 1);
        temp_a0 = D_800EBF60[*D_8004A7C4];
        if (temp_a0 != 0) {
            D_800EC660[temp_a0] = D_801CE288;
        }
        func_800A7678(0xA7);
    }
}
