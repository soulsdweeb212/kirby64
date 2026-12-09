#include "common.h"

typedef struct { u8 pad[0x40]; u8 b40; } Ent;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800E9C60[];
extern Ent *D_800E1B50[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[], D_800E3AD0[], D_800E3C90[], D_800E3E50[];
extern f32 D_801E30E4, D_801E30E8, D_801E30EC;
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);
extern void func_801A3E80(s32);

void func_801E0D78_ovl13(s32 arg0) {
    Ent *sp1C;
    f32 t;
    f32 u;
    f32 w;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E3910[*D_8004A7C4] = 0.0f;
    t = D_800E3910[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = t;
    D_800E3590[*D_8004A7C4] = t;
    D_800E33D0[*D_8004A7C4] = t;
    D_800E3210[*D_8004A7C4] = t;
    D_800E3050[*D_8004A7C4] = t;
    D_800E3E50[*D_8004A7C4] = D_801E30E4;
    u = D_800E3E50[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = u;
    D_800E3AD0[*D_8004A7C4] = u;
    func_800AA018(0x10461);
    func_8000B6BC(0x14);
    D_800E3910[*D_8004A7C4] = 0.0f;
    w = D_800E3910[*D_8004A7C4];
    D_800E3590[*D_8004A7C4] = w;
    D_800E33D0[*D_8004A7C4] = w;
    D_800E3050[*D_8004A7C4] = w;
    D_800E3E50[*D_8004A7C4] = D_801E30E8;
    D_800E3AD0[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] = D_801E30EC;
    D_800E9C60[*D_8004A7C4] = 0x1063A;
    func_8000B6BC(0x2D);
    sp1C->b40 = 1;
    func_801A3E80(arg0);
}
