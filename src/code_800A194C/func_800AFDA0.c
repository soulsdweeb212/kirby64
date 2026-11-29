#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6710;
extern f32 D_800E4A90[], D_800E4C50[], D_800E4E10[], D_800E4010[], D_800E41D0[], D_800E4390[];
void func_8000B6BC(s32);

void func_800AFDA0(f32 a, f32 b, f32 c, s32 d) {
    if (a != D_800D6710) {
        D_800E4A90[*D_8004A7C4] = a;
        D_800E4010[*D_8004A7C4] = D_800E4A90[*D_8004A7C4];
    }
    if (b != D_800D6710) {
        D_800E4C50[*D_8004A7C4] = b;
        D_800E41D0[*D_8004A7C4] = D_800E4C50[*D_8004A7C4];
    }
    if (c != D_800D6710) {
        D_800E4E10[*D_8004A7C4] = c;
        D_800E4390[*D_8004A7C4] = D_800E4E10[*D_8004A7C4];
    }
    if (d != 0) {
        func_8000B6BC(d);
    }
}
