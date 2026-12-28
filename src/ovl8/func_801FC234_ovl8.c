#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_801FBB00_ovl8(s32 arg0);

void func_801FC234_ovl8(s32 arg0) {
    if (D_800E9AA0[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FBB00_ovl8);
    } else {
        D_800E9AA0[*D_8004A7C4]--;
    }
}
