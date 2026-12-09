#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E8920[], D_800E8AE0[];
extern u32 D_800E83E0[];
extern u8 *D_800E1B50[];
extern char func_801A6DE8[];
void func_800B1EC8(s32, void *);
void func_80199A38();

void func_80199D50(void) {
    u8 *o = D_800E1B50[*D_8004A7C4];
    if (!(D_800E8AE0[*D_8004A7C4] & 1)) {
        D_800E8920[*D_8004A7C4] = 0;
        D_800E83E0[*D_8004A7C4] = 1;
        *(s32 *)(o + 0x44) = 1;
        D_800DDC50[*D_8004A7C4] = -1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A6DE8 + 8);
    } else {
        func_80199A38();
    }
}
