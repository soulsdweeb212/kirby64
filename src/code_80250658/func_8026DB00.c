#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D709C;
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern struct { s32 p[3]; struct { char p[0x38]; f32 f; } *c; } *D_800DFBD0[];
extern void func_801DF314();
extern void func_801DF62C();
extern void func_801DB400(void);
extern void func_801DC314(s32, s32, s32);
#define K (D_800DFBD0[*D_8004A7C4])

void func_8026DB00(s32 arg0) {
    switch (D_800D709C) {
    case 0:
        func_801DF314();
        break;
    case 1:
        func_801DF62C();
        break;
    case 2:
        D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
        K->c->f = D_800EA6E0[*D_8004A7C4];
        while (K->c->f > 6.2831855f) {
            K->c->f -= 6.2831855f;
        }
        while (K->c->f < -6.2831855f) {
            K->c->f += 6.2831855f;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        break;
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400();
    func_801DC314(0, 0, 0);
}
