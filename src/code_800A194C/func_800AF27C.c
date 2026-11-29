#include "common.h"

typedef struct GObj {
    s32 unk0;
    u8 pad4[0x3C - 4];
    struct GObj2 *unk3C;
} GObj;
extern GObj *D_8004A7C4;
extern u32 D_800DD8D0[];
void func_8000B6BC(s32);

s32 func_800AF230(void) {
    u32 *p = &D_800DD8D0[D_8004A7C4->unk0];
    u32 v = *p;
    s32 ret;
    if (v >> 30) {
        ret = 1;
        *p = v & 0x3FFFFFFF;
    } else {
        ret = 0;
    }
    return ret;
}

void func_800AF27C(void) {
    while (!(D_800DD8D0[D_8004A7C4->unk0] & 0xC0000000)) {
        func_8000B6BC(1);
    }
    D_800DD8D0[D_8004A7C4->unk0] &= 0x3FFFFFFF;
}
