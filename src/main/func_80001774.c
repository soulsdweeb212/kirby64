#include "common.h"

void func_80000E9C(void);
s32 func_8002D2F0(s32, s32, s32);
u32 func_800314D0(void);
void func_80033FE0(s32);
extern s32 D_80048C48;
extern s32 D_80048C5C;
extern s32 D_80048C60;
extern s32 D_80048C64;
extern s32 D_80048C68;
extern u32 D_80048C6C;
extern u32 D_80048C74;
extern s32 D_80048CD0;
extern s32 D_80048CD4;
extern s32 D_80048CDC;

void func_80001774(s32 arg0) {
    if (D_80048C48 != 0 && D_80048CDC == 0) {
        func_80000E9C();
    }
    if (D_80048CD0 != 0) {
        func_8002D2F0(D_80048CD4, 1, 0);
        if (arg0 == -1) {
            D_80048C68 = D_80048C5C;
            D_80048C5C = 0;
        } else {
            D_80048C68 = arg0;
        }
    } else if (arg0 == -1) {
        func_80033FE0(D_80048C5C);
        if (D_80048C60 == D_80048C5C) {
            D_80048C64 = 1;
        }
        D_80048C68 = D_80048C5C;
        D_80048C5C = 0;
    } else {
        func_80033FE0(arg0);
        D_80048C68 = arg0;
    }
    D_80048C74 = (u32)(func_800314D0() - D_80048C6C) / 2971;
}
