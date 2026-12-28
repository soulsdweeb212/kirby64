#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
extern s32 D_800EA520[];
void func_800A447C(s32, s32, void *);
void func_800B6B8C(s32 arg0);

extern s32 D_8021C864;

void func_802054B8_ovl8(s32 arg0) {
    s32 var_a0;

    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    var_a0 = D_800E7880[*D_8004A7C4];
    if (var_a0 != 0) {
        D_800EA520[*D_8004A7C4] = var_a0;
        D_800E7880[*D_8004A7C4] = 1;
        var_a0 = D_800E7880[*D_8004A7C4];
    }
    func_800A447C(var_a0, 2, &D_8021C864);
}
