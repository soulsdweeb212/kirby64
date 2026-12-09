#include "common.h"

typedef struct { char p[0x8C]; void *u8C; char q[8]; void *u98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern O *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
extern s32 D_801F3C7C[];
extern s32 D_801F4190[];
extern f32 D_801F4BDC;
extern void func_800B79F4();
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AF27C();
extern void func_800AFA14();

void func_801EE24C(s32 arg0) {
    O *o;
    s32 off = *D_8004A7C4 * 4;
    *(void **)((u8 *)D_800DEF90 + off) = func_800B79F4;
    o = *(O **)((u8 *)D_800E1B50 + off);
    D_800DDFD0[*D_8004A7C4] = 0xC;
    o->u98 = D_801F4190;
    func_800AA018(0x10278);
    func_800AA018(0x10279);
    func_800AF27C();
    func_800AA018(0x10276);
    func_800AA018(0x10277);
    D_800E9AA0[*D_8004A7C4] = 3;
    o->u8C = D_801F3C7C;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 5.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
    D_800E6850[*D_8004A7C4] = 10.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801F4BDC;
    func_800A7678(0x1EA);
    func_800AFA14();
}
