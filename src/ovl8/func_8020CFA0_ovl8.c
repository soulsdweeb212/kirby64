#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 func_8012BB68[];

void func_8020CFA0_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];

    if (!((*(u32 *)((u8 *)func_8012BB68 + 0x138) >> 0x13) & 0x200)) {
        p[0x3C] = 1;
    }
}
