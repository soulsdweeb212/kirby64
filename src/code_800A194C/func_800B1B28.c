#include "common.h"

void func_800B1C7C(s32);
extern s32 D_800DD710[];
extern s32 D_800DD8D0[];
extern s32 D_800DE350[];

void func_800B1B28(s32 arg0) {
    s32 i;

    for (i = 0; i < 112; i++) {
        if (D_800DD710[i] != -1) {
            if (!(D_800DD8D0[i] & 0x80)) {
                D_800DD8D0[i] = (D_800DD8D0[i] & ~0xFF) | (arg0 & 0xFF);
                func_800B1C7C(D_800DE350[i]);
            }
        }
    }
}
