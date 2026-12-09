#include "common.h"

typedef struct A { s32 w[6]; } A;
extern A D_8015A490, D_8015A4A8, D_8015A4C0, D_8015A4D8;
extern s32 *D_800DFBD0[];
extern s32 D_8015C694;

s32 func_80152C34(s32 arg0, s32 arg1) {
    s32 sp64;
    A sp4C = D_8015A490;
    A sp34 = D_8015A4A8;
    A sp1C = D_8015A4C0;
    A sp4 = D_8015A4D8;
    switch (arg0) {
    case 0:
        sp64 = D_800DFBD0[D_8015C694][sp4C.w[arg1]];
        break;
    case 1:
        sp64 = D_800DFBD0[D_8015C694][sp34.w[arg1]];
        break;
    case 2:
        sp64 = D_800DFBD0[D_8015C694][sp1C.w[arg1]];
        break;
    case 3:
        sp64 = D_800DFBD0[D_8015C694][sp4.w[arg1]];
        break;
    }
    return sp64;
}
