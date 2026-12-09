#include "common.h"

typedef struct { char p[0x3C]; u8 u3C; char q[0x5B]; void *u98; } O;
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
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_801F4148[];
extern f32 D_801F4BB0;
extern f32 D_801F4BB4;
extern void func_800B79F4();
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);

void func_801ECCEC(s32 arg0) {
    O *o;
    s32 off = *D_8004A7C4 * 4;
    *(void **)((u8 *)D_800DEF90 + off) = func_800B79F4;
    o = *(O **)((u8 *)D_800E1B50 + off);
    D_800DDFD0[*D_8004A7C4] = 3;
    o->u98 = D_801F4148;
    func_800AA018(0x102B8);
    func_800AA018(0x102B9);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 1.5f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801F4BB0;
    D_800E6850[*D_8004A7C4] = 3.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801F4BB4;
    func_8000B6BC(0xB4);
    while (o->u3C != 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
