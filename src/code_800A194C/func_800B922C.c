#include "common.h"

typedef struct {
    u8 pad0[0x118];
    s32 data[38];
    s32 unk1B0;
} S_800EC9F8;

extern S_800EC9F8 D_800EC9F8;

s32 func_800B922C(void) {
    s32 *p;
    s32 *e;
    s32 sum;

    D_800EC9F8.data[0] = D_800EC9F8.unk1B0 = 0x97538642;
    p = D_800EC9F8.data;
    e = &D_800EC9F8.unk1B0;
    sum = 0x97538642;
    if ((u32)p != (u32)e) {
        do {
            sum += *p++;
        } while (p != e);
    }
    return sum;
}
