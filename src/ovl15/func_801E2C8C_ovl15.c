#include "common.h"

extern s32 *D_8004A7C4;
extern struct { char p[0x10]; struct { char p[0x40]; f32 x; char q[4]; f32 z; } *f10; } *D_800DFBD0[];
extern struct { char p[0x8C]; void *f8C; } *D_800E1B50[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern char D_801D972C[];
extern void func_801DF314_ovl15(void);
extern void func_801DB400_ovl15(void);
extern void func_801DC314_ovl15(s32, s32, s32);

void func_801E2C8C_ovl15(s32 arg0) {
    func_801DF314_ovl15();
    D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->f10->x = D_800EA6E0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->f10->z = D_800EA6E0[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    D_800E1B50[*D_8004A7C4]->f8C = D_801D972C;
    func_801DC314_ovl15(0, 0, 0);
}
