#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
f32 func_800189E4(void);
s32 func_80018A44(s32);
void func_800A4270(void *, s32);
V3 func_8016596C(s32, s32);
s32 func_8016A61C(s32, s32);
extern u8 D_8018D61C[];
extern f32 D_8018D6F0;

f32 func_80168804(s32 arg0, s32 arg1, s32 arg2) {
    s32 v;
    V3 pos;

    v = func_8016A61C(arg1, arg2);
    if (v == 0x29A) {
        return D_8018D6F0;
    }
    pos = func_8016596C(v, arg2);
    switch (arg2) {
    case 0:
    case 1:
        return func_800189E4() * 75.0f * (func_80018A44(2) * -1.0f) + pos.z;
    case 2:
    case 3:
        return func_800189E4() * 75.0f * (func_80018A44(2) * -1.0f) + pos.x;
    default:
        func_800A4270(D_8018D61C, arg2);
        break;
    }
}
