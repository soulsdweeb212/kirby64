#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9720[];
void func_800B1EC8(s32, void *);
void func_80221758_ovl18(s32 arg0);

void func_80221A04_ovl18(s32 arg0) {
    if (D_800E9720[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_80221758_ovl18);
    } else {
        D_800E9720[*D_8004A7C4]--;
    }
}
