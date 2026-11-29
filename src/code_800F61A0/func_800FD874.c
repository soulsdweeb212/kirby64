#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S801245C4;

extern S801245C4 D_801245C4[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800EC2E0[];
extern char D_8012893C[];
void func_800A4270(char *, s32);
s32 func_800FD9D4(s32, s32);

s32 func_800FD874(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    s32 i;

    if (D_801245C4[arg0].unk0 != 0) {
        i = func_800FD9D4(0, arg0);
        if (i == -1) {
            func_800A4270(D_8012893C, arg0);
            return 0;
        }
        D_800EC2E0[i] = arg0;
        D_800E25D0[i] = arg1;
        D_800E2790[i] = arg2;
        D_800E2950[i] = arg3;
        D_800E4010[i] = arg4;
        D_800E41D0[i] = arg5;
        D_800E4390[i] = arg6;
        return 1;
    }
    return 0;
}
