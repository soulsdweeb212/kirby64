#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DFF50[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9AA0[];
s32 func_80018A44(s32);
void func_800AA018(s32);
void func_800AFA14(void);

extern s32 D_801CBEFC;

void func_801F84D8_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];

    D_800E9AA0[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CBEFC;
    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    if (D_800DFF50[*D_8004A7C4] != 0x10095 && D_800DFF50[*D_8004A7C4] != 0x10096) {
        if (func_80018A44(2) != 0) {
            func_800AA018(0x10095);
        } else {
            func_800AA018(0x10096);
        }
    }
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AFA14();
}
