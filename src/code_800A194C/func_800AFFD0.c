#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6718;
extern f32 D_800E2090[], D_800E2250[], D_800E2410[], D_800E25D0[], D_800E2790[], D_800E2950[];
void func_8000B6BC(s32);

void func_800AFFD0(f32 a, f32 b, f32 c, s32 d) {
    if (a != D_800D6718) {
        D_800E2090[*D_8004A7C4] += a;
        D_800E25D0[*D_8004A7C4] = D_800E2090[*D_8004A7C4];
    }
    if (b != D_800D6718) {
        D_800E2250[*D_8004A7C4] += b;
        D_800E2790[*D_8004A7C4] = D_800E2250[*D_8004A7C4];
    }
    if (c != D_800D6718) {
        D_800E2410[*D_8004A7C4] += c;
        D_800E2950[*D_8004A7C4] = D_800E2410[*D_8004A7C4];
    }
    if (d != 0) {
        func_8000B6BC(d);
    }
}
