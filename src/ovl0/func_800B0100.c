#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D671C;
extern f32 D_800E4010[], D_800E41D0[], D_800E4390[];
void func_8000B6BC(s32);

void func_800B0100(f32 a, f32 b, f32 c, s32 d) {
    if (a != D_800D671C) {
        D_800E4010[*D_8004A7C4] += a;
    }
    if (b != D_800D671C) {
        D_800E41D0[*D_8004A7C4] += b;
    }
    if (c != D_800D671C) {
        D_800E4390[*D_8004A7C4] += c;
    }
    if (d != 0) {
        func_8000B6BC(d);
    }
}
