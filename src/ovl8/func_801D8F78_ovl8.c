#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800EA520[];
void func_801A3E80(s32);

void func_801D8F78_ovl8(s32 arg0) {
    s32 off;

    D_800EA520[*D_8004A7C4] = 0;
    off = *D_8004A7C4 * 4;
    if (*(s32 *)((u8 *)D_800E8AE0 + off) & 1) {
        func_801A3E80(arg0);
        off = *D_8004A7C4 * 4;
    }
    if (*(u32 *)((u8 *)D_800E8920 + off) == 1) {
        *(s32 *)((u8 *)D_800DDC50 + off) = 0;
    } else {
        *(s32 *)((u8 *)D_800DDC50 + off) = 1;
    }
}
