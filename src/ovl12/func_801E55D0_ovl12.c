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
void func_801E3A84_ovl12(s32, s32, s32);
void func_801E3958_ovl12(s32);
extern char func_801DB2D8_ovl12[];

void func_8025130C(s32 a);

void func_80251C08(s32 a);

void func_801E55D0_ovl12(s32 a) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 1, D_801E5B20 + 0x100);
}

