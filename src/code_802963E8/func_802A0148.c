#include "common.h"

/* identical to func_8011DA34 (matched), with its names changed by decompdecomp */
extern s32 D_800DD710[];
extern s32 D_800DD8D0[];
void func_800B19F4(s32, s32);

void func_802A0148(void) {
    s32 i;
    for (i = 4; i < 0x4A; i++) {
        if (D_800DD710[i] != -1 && D_800DD710[i] != 0x23) {
            if (D_800DD8D0[i] & 0x40) {
                func_800B19F4(0x7F, i);
            } else {
                func_800B19F4(0x3F, i);
            }
        }
    }
}
