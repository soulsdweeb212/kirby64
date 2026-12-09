#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6738;
extern f32 D_800E64D0[], D_800E6690[], D_800E6850[];
void func_8000B6BC(s32);

void func_800B0AD4(f32 a, f32 b, f32 c, s32 d) {
    if (a != D_800D6738) {
        D_800E64D0[*D_8004A7C4] = a;
    }
    if (b != D_800D6738) {
        D_800E6690[*D_8004A7C4] = b;
    }
    if (c == 65536.0f) {
        D_800E6850[*D_8004A7C4] = D_800D6738;
    } else if (c != D_800D6738) {
        D_800E6850[*D_8004A7C4] = c;
    }
    if (d != 0) {
        func_8000B6BC(d);
    }
}
