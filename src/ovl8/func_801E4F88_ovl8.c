#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
f32 func_8019DA50(void);
extern s32 D_801C8640;
extern s32 D_801CBAA0;
void func_800B68AC(void);

void func_801E4F88_ovl8(s32 arg0) {
    s32 pad;
    s32 sp38;
    f32 var;

    D_800DEF90[*D_8004A7C4] = func_800B68AC;
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8640;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBAA0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x10229);
    D_800E98E0[*D_8004A7C4] = 0;
    var = func_8019A900(&sp38) ? (f32)sp38 : func_8019B608(0);
    while (var != D_800E6A10[*D_8004A7C4]) {
        func_8000B6BC(1);
        var = func_8019A900(&sp38) ? (f32)sp38 : func_8019B608(0);
    }
    var = (func_8019DA50() < 0.0f) ? -func_8019DA50() : func_8019DA50();
    while (var > 280.0f) {
        func_8000B6BC(1);
        var = (func_8019DA50() < 0.0f) ? -func_8019DA50() : func_8019DA50();
    }
    D_800DDC50[*D_8004A7C4] = 5;
}
