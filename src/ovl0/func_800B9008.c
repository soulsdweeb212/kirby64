#include "common.h"

extern s32 D_800EC9F8[];

void func_800B9008(void) {
    s32 *p = D_800EC9F8;
    s32 *e = &D_800EC9F8[3];
    if ((u32)p != (u32)e) {
        do {
            *p++ = 0;
        } while (p != e);
    }
    D_800EC9F8[0] = 0;
    D_800EC9F8[1] = 0;
    D_800EC9F8[2] = 0;
}
