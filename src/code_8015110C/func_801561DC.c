#include "common.h"

typedef struct A3 { s32 a[3]; } A3;
typedef struct A6 { s32 a[6]; } A6;
typedef struct A2 { s32 a[2]; } A2;
extern s32 func_801555AC(s32);
extern s32 D_800D6B88;
extern A3 D_8015A990, D_8015A99C;
extern A6 D_8015A9A8;
extern A2 D_8015A9C0;
extern s32 D_8015C6D4, D_8015C6DC, D_8015C6E0, D_8015C6E4;

s32 func_801561DC(void) {
    A3 sp4C;
    A3 sp40;
    A6 sp28;
    A2 sp20;

    sp4C = D_8015A990;
    sp40 = D_8015A99C;
    sp28 = D_8015A9A8;
    sp20 = D_8015A9C0;
    switch (D_8015C6DC) {
    case 0:
        if (func_801555AC(D_800D6B88) != 0) {
            return sp40.a[D_8015C6D4];
        }
        return sp4C.a[D_800D6B88];
    case 1:
        return sp28.a[D_8015C6E0];
    case 2:
        return sp20.a[D_8015C6E4];
    }
}
