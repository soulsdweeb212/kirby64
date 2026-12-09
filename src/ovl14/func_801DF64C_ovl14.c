#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800DDC50[], D_800E9C60[];
extern s32 D_801E6644[];
extern void func_8000B6BC(s32);
extern s32 func_80018A44(s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AF27C(void);
void func_801DF64C_ovl14(s32 arg0) {
    s32 i;
    D_800DDFD0[*D_8004A7C4] = 6;
    D_800DDC50[*D_8004A7C4] = 9;
    D_800E9C60[*D_8004A7C4] = func_80018A44(2);
    for (i = 0; i != 2; ) {
        if (D_800DDC50[*D_8004A7C4] != 9) {
            break;
        }
        func_800AA018(D_801E6644[D_800E9C60[*D_8004A7C4]]);
        func_8000B6BC(0x1E);
        func_800A7678(0x199);
        func_800AF27C();
        i++;
        D_800E9C60[*D_8004A7C4] = (D_800E9C60[*D_8004A7C4] + 1) % 2;
    }
}
