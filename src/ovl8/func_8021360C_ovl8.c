#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];

s32 func_800A447C(u8, s32, s32 *);      /* extern */
s32 func_80214094_ovl8(u8);                     /* extern */
extern s32 D_8021CC50;
extern s32 func_800B67A8;

void func_8021360C_ovl8(s32 arg0) {
    u8 var_a0;

    D_800DEF90[*D_8004A7C4] = &func_800B67A8;
    var_a0 = D_800E7880[*D_8004A7C4];
    if (var_a0 == 0) {
        func_80214094_ovl8(var_a0);
        var_a0 = D_800E7880[*D_8004A7C4];
    }
    func_800A447C(var_a0, 3, &D_8021CC50);
}
