#include "common.h"

typedef struct {
    u8 pad0[0x118];
    s32 data[38];
    s32 unk1B0;
} S_800EC9F8;

extern S_800EC9F8 D_800EC9F8;

void func_800B91B8(void) {
    s32 *p;
    s32 *e;

    D_800EC9F8.data[0] = D_800EC9F8.unk1B0 = 0x97538642;
    p = D_800EC9F8.data;
    e = &D_800EC9F8.unk1B0;
    if ((u32)p != (u32)e) {
        do {
            *p++ = 0;
        } while (p != e);
    }
    *(s16 *)&D_800EC9F8.data[19] = 3;
}
