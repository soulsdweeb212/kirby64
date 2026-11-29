#include "common.h"

/* identical to func_801DFBFC (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_801A0D74(s32);
void func_801E28C8(s32);

void func_801E2724(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4]++ >= 0x79) {
        D_800EA520[*D_8004A7C4] = 1000;
        D_800EA8A0[*D_8004A7C4] = 0.0f;
        D_800EA6E0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    func_801E28C8(0);
}
