#include "common.h"

typedef struct B { char p0[0x10]; struct B *u10; char p14[0x20]; f32 u34; char p38[4]; struct B *u3C; char p40[4]; u32 u44; char p48[0xC]; u8 u54; } B;
typedef struct { char p0[4]; f32 u4; f32 u8; f32 uC; char p10[0xC]; f32 u1C; u8 u20; } A;
typedef struct { char p[0x80]; A *u80; } O;
extern s32 *D_8004A7C4;
extern B *D_800DE350[];
extern B **D_800DFBD0[];
extern f32 D_800E17D0[];
extern O *D_800E1B50[];
extern s32 D_800EA520[];
extern void func_800A4794();
extern void func_800A4DB8();

void func_801D1CAC(void) {
    O *a0 = D_800E1B50[*D_8004A7C4];
    A *a2;
    B *a3 = D_800DE350[*D_8004A7C4];
    B *v1 = D_800DFBD0[*D_8004A7C4][D_800EA520[*D_8004A7C4]];
    s32 t0 = 0;
    f32 sp20[3];
    s32 pad;

    a2 = a0->u80;
    if (a2 != 0) {
        func_800A4794(sp20, v1->u10->u10, a2, a3);
        a2->u4 = sp20[0];
        a2->u8 = sp20[1];
        a2->uC = sp20[2];
        if (v1->u34 == 0.0f && v1->u10->u34 == 0.0f && v1->u10->u10->u34 == 0.0f) {
            a2->u1C = D_800E17D0[*D_8004A7C4];
        } else {
            func_800A4DB8(sp20, v1->u10->u10, a2, a3);
            a2->u1C = sp20[1];
        }
        if (a3 != 0 && !(a3->u44 & 1)) {
            v1 = a3->u3C;
            if (v1 != 0 && !(v1->u54 & 3)) {
                t0 = 1;
            }
        }
        if (t0 != 0) {
            a2->u20 &= 0xFFFE;
        } else {
            a2->u20 |= 1;
        }
    }
}
