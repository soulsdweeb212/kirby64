#include "common.h"

/* identical to func_802544E0 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800DDFD0[], D_800E8920[], D_800E83E0[];
extern f32 D_800E64D0[], D_800E3210[], D_800E3750[], D_800E3C90[];
extern f32 func_801E5E28;
extern char D_801E5B20[];
typedef struct { s32 p0; s32 a1; s32 p2; s32 a2; char pad[0x40]; s32 a0; } O;
extern O *D_800DFBD0[];
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_801E3A84(s32, s32, s32);
void func_801E3958(s32);
extern char func_801DB2D8[];

void func_8025130C(s32 a) {
    O *o = D_800DFBD0[*D_8004A7C4];
    func_801E3A84(o->a0, o->a1, o->a2);
    if (D_800E83E0[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0xE;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB2D8);
    }
    func_801E3958(a);
}

void func_80251C08(s32 a) {
    f32 *p;
    D_800E8920[*D_8004A7C4] = 0;
    p = &D_800E64D0[*D_8004A7C4];
    *p = -*p;
}

void func_80255300(s32 a) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 1, D_801E5B20 + 0x100);
}

void func_80254980(s32 a) {
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = func_801E5E28;
    D_800E3C90[*D_8004A7C4] = 10.0f;
}
