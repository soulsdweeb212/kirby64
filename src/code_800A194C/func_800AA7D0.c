#include "common.h"

extern s32 *D_8004A7C4;
extern s32 **D_800DF690[];
extern s32 **D_800DF850[];
extern s32 D_800D7A00[];
extern s32 D_800D79D8[];
extern s32 *D_800DFBD0[];
extern f32 D_800D5DE8;
typedef struct { u8 p[0x74]; f32 f74; } Obj;
s32 func_800A9B48(s32);
void func_800AEE20(s32, f32);
void func_800AEEB4(s32, f32);
void func_800AEFFC(u16);
void func_800AF09C(u16);
void func_800AF27C(void);
void func_800A8578(s32);
s32 *func_800A94F4(s32);
void func_8000FE2C(s32, s32, s32);
void func_800AACC8(s32, s32, s32, f32);
void func_800AA96C(s32 *, s32, s32, f32, f32);
void func_8000B6BC(s32);

void func_800AAF34(s32 a0, s32 a1, s32 a2);

void func_800AAF04(s32 a0, s32 a1, s32 a2, f32 a3);

void func_800AAB3C(s32 *a0, s32 a1, s32 a2, f32 a3, f32 a4);

void func_800AA7D0(s32 a0, f32 a1, u16 a2) {
    if (func_800A9B48(a0) != 0) {
        func_800AEEB4(**(s32 ***)&D_800DF850[*D_8004A7C4], a1);
        func_800AF09C(a2);
    } else {
        func_800AEE20(**(s32 ***)&D_800DF690[*D_8004A7C4], a1);
        func_800AEFFC(a2);
    }
}
