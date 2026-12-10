#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDE10[];
void func_800A447C(s32, s32, void *);

extern s32 D_80196CA8;

void func_80177098_ovl5(s32 arg0) {
    func_800A447C(D_800DDE10[*D_8004A7C4], 2, &D_80196CA8);
}
