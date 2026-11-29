#include "common.h"

void func_800A7678(s32);
void func_800BD208(s32, s32);
extern f32 D_800D6E5C;
extern s32 D_800D6E94;
extern s32 D_800D6E9C;
extern s32 D_800D6EAC;
extern s32 D_800D6EB8;

void func_800BD92C(void) {
    s32 i;
    s32 flag;

    if (D_800D6E5C == 0.0f) {
        D_800D6EB8 = 0;
        return;
    }
    if (D_800D6E94 == D_800D6EAC && D_800D6E9C != 0) {
        D_800D6EB8 = 0;
        return;
    }
    D_800D6EB8++;
    if (D_800D6EB8 >= 3) {
        D_800D6EB8 = 1;
    }
    if (D_800D6EB8 == 1) {
        if (D_800D6E94 == 0) {
            for (i = 0; i < 30; i++) {
                func_800BD208(i, 0);
            }
            D_800D6E94 = 0;
            D_800D6EAC = 0;
            return;
        }
        if (D_800D6E9C == 0) {
            func_800A7678(0xD3);
            flag = 1;
            i = ++D_800D6EAC - 1;
            if (D_800D6EAC == 30) {
                D_800D6E9C++;
            }
        } else if (D_800D6EAC > D_800D6E94) {
            flag = 0;
            i = D_800D6EAC - 1;
            D_800D6EAC = i;
        } else {
            func_800A7678(0xD3);
            flag = 1;
            i = ++D_800D6EAC - 1;
        }
        func_800BD208(i, flag);
    }
}
