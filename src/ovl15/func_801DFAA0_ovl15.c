#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D709C;
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern struct { s32 p[3]; struct { char p[0x38]; f32 f; } *c; } *D_800DFBD0[];
extern void func_801DF314_ovl15();
extern void func_801DF62C_ovl15();
extern void func_801DB400_ovl15(void);
extern void func_801DC314_ovl15(s32, s32, s32);
#define K (D_800DFBD0[*D_8004A7C4])

void func_801DFAA0_ovl15(s32 arg0) {
    switch (D_800D709C) {
    case 1:
        func_801DF314_ovl15();
        break;
    case 2:
        func_801DF62C_ovl15();
        break;
    case 6:
        D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
        K->c->f = D_800EA6E0[*D_8004A7C4];
        while (K->c->f > 6.2831855f) {
            K->c->f -= 6.2831855f;
        }
        while (K->c->f < -6.2831855f) {
            K->c->f += 6.2831855f;
        }
        break;
    case 0:
    case 3:
    case 4:
    case 5:
        break;
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    func_801DC314_ovl15(0, 0, 0);
}
