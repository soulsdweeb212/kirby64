#include "common.h"

extern s32 *D_8004A7C4;
extern s32 **D_800DF690[];
extern s32 **D_800DF850[];
extern s32 D_800DFF50[];
extern s32 D_800E0110[];
extern s32 D_800DF690s[];
typedef struct { s32 p[6]; s32 *f18; s32 f1C; } Hd2;
extern Hd2 *D_800D0184[];
extern Hd2 *D_800DF4D0[];
extern s32 D_800DFBD0[];
s32 func_800A9B48(s32);
void func_800AEE20(s32, f32);
void func_800AEEB4(s32, f32);
void func_800A8578(s32);
s32 func_800A8358(s32, s32, s32);
void func_80002E48(s32, s32, s32);

void func_800A9DE4(s32 a0, f32 a1) {
    s32 i = *D_8004A7C4 * 4;
    if (a0 != *(s32 *)((u8 *)D_800DFF50 + i) && a0 != *(s32 *)((u8 *)D_800E0110 + i)) {
        if (func_800A9B48(a0) != 0) {
            func_800AEEB4(**(s32 ***)&D_800DF850[*D_8004A7C4], a1);
        } else {
            func_800AEE20(**(s32 ***)&D_800DF690[*D_8004A7C4], a1);
        }
    }
}



