#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6734;
extern f32 D_800E10D0[], D_800E3050[], D_800E3590[], D_800E3AD0[];
void func_8000B6BC(s32);

void func_800B0974(f32 a, f32 b, f32 c, s32 d) {
    if (a != D_800D6734) {
        if (D_800E10D0[*D_8004A7C4] == 1.0f) {
            D_800E3050[*D_8004A7C4] = a;
        } else {
            D_800E3050[*D_8004A7C4] = -a;
        }
    }
    if (b != D_800D6734) {
        if (D_800E10D0[*D_8004A7C4] == 1.0f) {
            D_800E3590[*D_8004A7C4] = b;
        } else {
            D_800E3590[*D_8004A7C4] = -b;
        }
    }
    if (c == 65536.0f) {
        D_800E3AD0[*D_8004A7C4] = D_800D6734;
    } else if (c != D_800D6734) {
        D_800E3AD0[*D_8004A7C4] = c;
    }
    if (d != 0) {
        func_8000B6BC(d);
    }
}
