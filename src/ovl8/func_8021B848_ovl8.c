#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9720[];
extern s32 D_800E9E20[];

void func_8021B8B0_ovl8(s32);

void func_8021B848_ovl8(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800E9720[*D_8004A7C4] == 0) {
            func_8021B8B0_ovl8(arg0);
            return;
        }
        D_800E9720[*D_8004A7C4]--;
    }
}
