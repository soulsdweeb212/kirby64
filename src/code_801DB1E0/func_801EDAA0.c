#include "common.h"

typedef struct { char p[0x98]; void *f98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[];
extern void *D_800DEF90[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[], D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E6A10[];
extern s32 D_800E9AA0[];
extern void D_801F4148(void);
extern f32 D_801F4BD0;
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AF27C(void);
extern void func_800B3520(void);
extern void func_800B79F4(void);

void func_801EDAA0(s32 arg0) {
    O *o;

    o = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B79F4;
    D_800DDFD0[*D_8004A7C4] = 8;
    o->f98 = D_801F4148;
    func_800AA018(0x10272);
    func_800AA018(0x10273);
    func_800B3520();
    func_800AF27C();
    func_800AA018(0x1026A);
    func_800AA018(0x1026B);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2.5f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 1;
    D_800E6850[*D_8004A7C4] = 5.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801F4BD0;
    func_800A7678(0x1ED);
    D_800E9AA0[*D_8004A7C4] = 2;
    while (TRUE) {
        if ((D_800E6A10[*D_8004A7C4] == 1.0f && D_800E25D0[*D_8004A7C4] >= 100.0f) ||
            (D_800E6A10[*D_8004A7C4] == -1.0f && D_800E25D0[*D_8004A7C4] <= -100.0f)) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 0xB;
}
