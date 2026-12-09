#include "common.h"

typedef struct { f32 x, y, z; } Vec;
extern s32 *D_8004A7C4;
extern s32 D_800D70BC, D_800DDC50[], D_800DDFD0[], D_800E8E60[], D_800E9AA0[], D_800E9C60[], D_800E9E20[];
extern s32 *D_800DFBD0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_801E65EC[];
extern s8 D_801E65B4[][4];
extern s8 D_801E664C[][4];
extern s32 D_801ACC34(s32, s32);
extern void func_8000B6BC(s32);
extern s32 func_80018A44(s32);
extern void func_800A4794(Vec *, s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AA864(s32, s32);
extern void func_800AF27C(void);

void func_801DFCF4_ovl14(s32 arg0) {
    s32 i;
    s32 v;
    s32 sp5C;
    s32 sp58;
    Vec sp4C;

    D_800DDFD0[*D_8004A7C4] = 8;
    D_800DDC50[*D_8004A7C4] = 9;
    func_800AA018(0x103D5);
    D_800D70BC = 0;
    func_8000B6BC(0xA);
    func_800A7678(0x251);
    sp5C = func_80018A44(4);
    sp58 = func_80018A44(0xE);
    for (i = 0; i != 4; i++) {
        v = D_801ACC34(0x37, 1);
        if (v != 0) {
            D_800E8E60[v] = 1;
            func_800A4794(&sp4C, D_800DFBD0[*D_8004A7C4][D_801E65EC[i]]);
            D_800E25D0[v] = sp4C.x;
            D_800E2790[v] = sp4C.y;
            D_800E2950[v] = sp4C.z;
            D_800E9AA0[v] = i;
            D_800E9C60[v] = D_801E664C[sp5C][i];
            D_800E9E20[v] = D_801E65B4[sp58][i];
        }
    }
    func_8000B6BC(0xA);
    D_800D70BC = 1;
    func_800A7678(0x19A);
    func_800AF27C();
    func_800AA864(0x103D7, 0xA);
}
