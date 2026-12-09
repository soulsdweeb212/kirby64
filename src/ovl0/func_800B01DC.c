#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6720;
extern f32 D_800E4FD0[], D_800E5190[], D_800E5350[], D_800E4550[], D_800E4710[], D_800E48D0[];
void func_8000B6BC(s32);

void func_800B01DC(f32 a, f32 b, f32 c, s32 d) {
    if (a != D_800D6720) {
        D_800E4FD0[*D_8004A7C4] += a;
        D_800E4550[*D_8004A7C4] = D_800E4FD0[*D_8004A7C4];
    }
    if (b != D_800D6720) {
        D_800E5190[*D_8004A7C4] += b;
        D_800E4710[*D_8004A7C4] = D_800E5190[*D_8004A7C4];
    }
    if (c != D_800D6720) {
        D_800E5350[*D_8004A7C4] += c;
        D_800E48D0[*D_8004A7C4] = D_800E5350[*D_8004A7C4];
    }
    if (d != 0) {
        func_8000B6BC(d);
    }
}
