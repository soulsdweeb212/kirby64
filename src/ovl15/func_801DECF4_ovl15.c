#include "common.h"

/* identical to func_8026CAF4 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern void func_801DB400_ovl15(void);
extern void func_801DC314_ovl15(s32, s32, s32);

void func_801DECF4_ovl15(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    func_801DC314_ovl15(0, 0, 0);
}
