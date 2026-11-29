#include "common.h"

void func_800A7678(void);
void func_800A8100(s32, s32, s32, s32);
extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern s32 D_800E8AE0[];
extern f32 D_80129090;
extern s32 D_8012E7DC;

void func_80121BCC(void) {
    s32 f = D_800E8AE0[*D_8004A7C4];

    if ((f & 0x80) && (f & 6) && (D_800E2790[*D_8004A7C4] - D_800E2CD0[*D_8004A7C4]) < D_80129090) {
        D_8012E7DC = 0xF0;
        func_800A7678();
        func_800A8100(5, 1, 0x16, 0);
        func_800A8100(5, 1, 0x1A, 0);
        func_800A8100(5, 1, 0x1D, 0);
    }
}
