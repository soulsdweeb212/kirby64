#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { s32 a, b, c; s32 d; } S10;
extern S10 D_800D7178[];
extern u8 func_8018DFA0[];
extern u8 func_8018E278[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_8018736C[];
s32 func_80164914(s32);
void func_800A9F98(s32, f32);
void func_800AFA14();

void func_801649CC(void)
{
    s32 i;
    for (i = 0; i < 4; i++) {
        D_800D7178[i].d = func_80164914(i);
        func_8018DFA0[0x284 + i];
    }
}

Vec3f_ func_8016596C(s32 arg1)
{
    Vec3f_ v;
    s32 idx = ((s32 *)(func_8018E278 + 0x28))[arg1];
    v.x = D_800E25D0[idx];
    v.y = D_800E2790[idx];
    v.z = D_800E2950[idx];
    return v;
}

s32 func_80165A4C(s32 arg0)
{
    s32 n = 0;
    if (func_8018E278[0x148] != 0 && arg0 != 0) {
        n = 1;
    }
    if (func_8018E278[0x149] != 0 && arg0 != 1) {
        n++;
    }
    if (func_8018E278[0x14A] != 0 && arg0 != 2) {
        n++;
    }
    if (func_8018E278[0x14B] != 0 && arg0 != 3) {
        n++;
    }
    return n;
}

void func_8016689C(s32 arg0)
{
    func_800A9F98(D_8018736C[func_8018E278[0x20]], 5.0f);
    func_800AFA14();
}
