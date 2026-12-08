#include "common.h"

extern u32 D_8003F70C[];
extern s32 D_8004A508;
extern u16 *func_800391B0(void);

void func_80021E00(s32 x, s32 y, s32 c) {
    s32 i;
    s32 j;
    u32 mask;
    u16 *p;
    u32 *row;
    u32 bits;
    u32 m;

    row = &D_8003F70C[c / 5 * 7];
    p = func_800391B0() + D_8004A508 * y + x;
    mask = 0x80000000U >> ((c % 5) * 6);
    for (i = 0; i < 7; i++) {
        bits = *row++;
        m = mask;
        for (j = 0; j < 6; j++) {
            if (m & bits) {
                *p = 0xFFFF;
            } else {
                *p = 1;
            }
            p++;
            m >>= 1;
        }
        p += D_8004A508 - 6;
    }
}
