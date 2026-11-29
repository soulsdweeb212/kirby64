#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S801245C4;

extern S801245C4 D_801245C4[];
extern S801245C4 D_80124630[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800EC2E0[];
extern char D_8012890C[];
void func_800A4270(char *, s32);
s32 func_800FD9D4(s32, s32);
s32 func_800A7F74(s32, s32, s32, f32, f32, f32);

s32 func_800FD754(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 i;

    if (D_801245C4[arg0].unk0 != 0) {
        i = func_800FD9D4(0, arg0);
        if (i == -1) {
            func_800A4270(D_8012890C, arg0);
            return 0;
        }
        D_800EC2E0[i] = arg0;
        D_800E25D0[i] = arg1;
        D_800E2790[i] = arg2;
        D_800E2950[i] = arg3;
        return 1;
    } else if (D_80124630 != &D_801245C4[arg0]) {
        return func_800A7F74(3, 2, D_801245C4[arg0].unk4, arg1, arg2, arg3);
    } else {
        return func_800A7F74(0, 2, D_801245C4[arg0].unk4, arg1, arg2, arg3);
    }
}
