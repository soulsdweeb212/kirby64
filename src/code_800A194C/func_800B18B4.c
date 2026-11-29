#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E7CE0[];

void func_800B18B4(s32 arg0) {
    if (D_800E7CE0[*D_8004A7C4] != 0) {
        if (D_800E7CE0[*D_8004A7C4]-- <= 0) {
            D_800E7CE0[*D_8004A7C4] = 0;
        }
    }
}
