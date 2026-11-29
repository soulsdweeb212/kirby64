#include "common.h"

extern s32 *D_8004A7C4;
extern s32 **D_800DF690[];
extern s32 **D_800DF850[];
s32 func_800A9B48(s32);
void func_800AEE20(s32, f32);
void func_800AEEB4(s32, f32);

void func_800A9F98(s32 a0, f32 a1) {
    if (func_800A9B48(a0) != 0) {
        func_800AEEB4(**(s32 ***)&D_800DF850[*D_8004A7C4], a1);
    } else {
        func_800AEE20(**(s32 ***)&D_800DF690[*D_8004A7C4], a1);
    }
}
