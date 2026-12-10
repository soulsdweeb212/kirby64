#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE190[];

s32 func_800A447C(s32, s32, s32 *);     /* extern */
s32 func_80120E74(s32);                         /* extern */
extern s32 D_80196CB0;

void func_801770E0_ovl5(s32 arg0) {
    func_800A447C(D_800DE190[*D_8004A7C4], 2, &D_80196CB0);
    func_80120E74(arg0);
}
