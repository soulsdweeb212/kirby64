#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDE10[];
extern s32 D_800DE190[];
extern s32 D_800DEA50[];
void func_800A447C(s32, s32, void *);
void func_800B1F68(s32, void *);

extern s32 D_80196CA8;
extern s32 func_801770E0_ovl5;

void func_80177000_ovl5(s32 arg0) {
    func_800B1F68(D_800DEA50[*D_8004A7C4], &func_801770E0_ovl5);
    D_800DE190[*D_8004A7C4] = 0;
    D_800DDE10[*D_8004A7C4] = 0;
    func_800A447C(D_800DDE10[*D_8004A7C4], 2, &D_80196CA8);
}
