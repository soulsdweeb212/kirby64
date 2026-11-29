#include "common.h"

extern s32 **D_800DF690[];
extern s32 **D_800DF850[];
extern s32 D_800DE350[];
s32 func_800A9C78(s32, s32);
void func_800AEF0C(s32, f32, s32, s32);
void func_800AEFA4(s32, f32, s32, s32);

void func_800AA038(s32 a0, f32 a1, s32 a2) {
    if (func_800A9C78(a0, a2) != 0) {
        func_800AEFA4(**(s32 ***)&D_800DF850[a2], a1, D_800DE350[a2], a2);
    } else {
        func_800AEF0C(**(s32 ***)&D_800DF690[a2], a1, D_800DE350[a2], a2);
    }
}
