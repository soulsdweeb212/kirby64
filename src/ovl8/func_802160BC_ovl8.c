#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_80216024_ovl8(s32 arg0);
void func_80216184_ovl8(s32 arg0);

void func_802160BC_ovl8(s32 arg0) {
    s32 var_v0;

    D_800DF150[*D_8004A7C4] = func_80216184_ovl8;
    func_801A0D50(func_80216024_ovl8);
    var_v0 = *D_8004A7C4 * 4;
    if (*(s32 *)((u8 *)D_800E8AE0 + var_v0) & 1) {
        func_801A6C10(arg0);
        var_v0 = *D_8004A7C4 * 4;
    }
    if (*(s32 *)((u8 *)D_800E8920 + var_v0) == 1U) {
        *(s32 *)((u8 *)D_800DDC50 + var_v0) = 0;
    } else {
        *(s32 *)((u8 *)D_800DDC50 + var_v0) = 1;
    }
    func_80216024_ovl8(arg0);
}
