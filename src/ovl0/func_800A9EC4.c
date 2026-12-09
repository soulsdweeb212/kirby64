#include "common.h"

extern s32 *D_8004A7C4;
extern s32 **D_800DF690[];
extern s32 **D_800DF850[];
extern s32 D_800DFF50[];
extern s32 D_800E0110[];
s32 func_800A9B48(s32);
void func_800AEE20(s32, f32);
void func_800AEEB4(s32, f32);
void func_800AEFFC(u16);
void func_800AF09C(u16);

void func_800A9EC4(s32 a0, f32 a1, u16 a2) {
    s32 i = *D_8004A7C4 * 4;
    if (a0 != *(s32 *)((u8 *)D_800DFF50 + i) && a0 != *(s32 *)((u8 *)D_800E0110 + i)) {
        if (func_800A9B48(a0) != 0) {
            func_800AEEB4(**(s32 ***)&D_800DF850[*D_8004A7C4], a1);
            func_800AF09C(a2);
        } else {
            func_800AEE20(**(s32 ***)&D_800DF690[*D_8004A7C4], a1);
            func_800AEFFC(a2);
        }
    }
}
