#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_801CBEFC;

s32 func_80018A44(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_801F81B8_ovl8(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    *(s32 **)(obj + 0x98) = &D_801CBEFC;
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 10.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -0.5f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -3.0f;
    D_800E3C90[*D_8004A7C4] = 12.0f;
    func_800AA864(0x10093, 1);
    if (func_80018A44(2) != 0) {
        func_800AA018(0x10095);
    } else {
        func_800AA018(0x10096);
    }
    func_800AFA14();
}
