#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9E20[];
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_80215B7C_ovl8(s32 arg0);
void func_80215CD8_ovl8(s32 arg0);

void func_80215BF8_ovl8(s32 arg0) {
    s32 off;

    D_800E9E20[*D_8004A7C4] = 50;
    D_800DF150[*D_8004A7C4] = func_80215CD8_ovl8;
    func_801A0D50(func_80215B7C_ovl8);
    off = *D_8004A7C4 * 4;
    if (*(s32 *)((u8 *)D_800E8AE0 + off) & 1) {
        func_801A6C10(arg0);
        off = *D_8004A7C4 * 4;
    }
    if (*(s32 *)((u8 *)D_800E8920 + off) == 1) {
        *(s32 *)((u8 *)D_800DDC50 + off) = 0;
    } else {
        *(s32 *)((u8 *)D_800DDC50 + off) = 2;
    }
    func_80215B7C_ovl8(arg0);
}
