#include "common.h"

typedef struct { char p[0x98]; void *u98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern O *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_801F4148[];
extern f32 D_801F4BE0;
extern f32 D_801F4BE4;
extern f32 D_801F4BE8;
extern void func_800B79F4();
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AF27C();
extern void func_800B3520();
extern void func_800FB914(s32);
extern void func_801ED7D0(s32);
extern void func_801EF15C(s32);
extern void func_801EF218(s32);

void func_801EE410(s32 arg0) {
    O *o;
    s32 off = *D_8004A7C4 * 4;
    *(void **)((u8 *)D_800DEF90 + off) = func_800B79F4;
    o = *(O **)((u8 *)D_800E1B50 + off);
    D_800DDFD0[*D_8004A7C4] = 0xD;
    o->u98 = D_801F4148;
    func_800AA018(0x10274);
    func_800AA018(0x10275);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801F4BE0;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801F4BE4;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801F4BE8;
    func_800A7678(0x1EB);
    func_800FB914(1);
    func_801EF15C(3);
    func_801EF218(3);
    func_801ED7D0(arg0);
    func_8000B6BC(0x4C);
    func_800B3520();
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 1;
}
