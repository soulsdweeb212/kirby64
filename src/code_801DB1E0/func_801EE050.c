#include "common.h"

typedef struct { u8 pad[0x98]; void *f98; } O;
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern O *D_800E1B50[];
extern s32 D_800DDFD0[], D_800DDC50[], D_800E25D0[];
extern f32 D_800E2790[], D_800E2950[], D_800E64D0[], D_800E6690[], D_800E3750[], D_800E3210[], D_800E3C90[];
extern f32 D_801F4BD4, D_801F4BD8;
extern u8 D_801F4148[];
extern void func_800B79F4(void);
extern void func_800AA018(s32), func_800B3520(void), func_800A7678(s32), func_800FB914(s32), func_801EF218(s32), func_800AF27C(void), func_800A7F74(s32, s32, s32, s32, f32, f32), func_801ED7D0(s32), func_8000B6BC(s32);
void func_801EE050(s32 arg0) {
    O *o;
    s32 i = *D_8004A7C4 * 4;
    *(void **)((u8 *)D_800DEF90 + i) = func_800B79F4;
    o = *(O **)((u8 *)D_800E1B50 + i);
    D_800DDFD0[*D_8004A7C4] = 0xB;
    o->f98 = D_801F4148;
    func_800AA018(0x1026E);
    func_800AA018(0x1026F);
    D_800E6690[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4] * D_801F4BD4;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801F4BD8;
    func_800A7678(0x1F2);
    func_800FB914(1);
    func_8000B6BC(5);
    func_801EF218(2);
    func_8000B6BC(0x19);
    func_800B3520();
    func_800AF27C();
    func_800AA018(0x10270);
    func_800AA018(0x10271);
    func_800A7F74(6, 3, 3, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4] - 10.0f, D_800E2950[*D_8004A7C4] + 20.0f);
    func_801ED7D0(arg0);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 1;
}
