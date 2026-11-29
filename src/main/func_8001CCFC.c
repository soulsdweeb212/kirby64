#include "common.h"

/* identical to func_8001CB4C (matched), with its names changed by decompdecomp */
void func_80019C60(f32 *m, s32 arg1);
void func_8001CBF0(f32 *m, f32 a, f32 b);
void func_8001C8B8(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c);
void func_8001CCFC(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b);

void func_8001C90C(s32 arg0, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c) {
    f32 m[16];
    func_8001C8B8(m, x, y, z, a, b, c);
    func_80019C60(m, arg0);
}

void func_8001CCFC(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b) {
    func_8001CBF0(m, a, b);
    m[12] = x;
    m[13] = y;
    m[14] = z;
}

void func_8001CB9C(s32 arg0, f32 x, f32 y, f32 z, f32 a, f32 b) {
    f32 m[16];
    func_8001CCFC(m, x, y, z, a, b);
    func_80019C60(m, arg0);
}

u8 func_80037620(u8 *data) {
    u32 temp = 0;
    u32 i;
    u32 j;

    for (i = 32; i != 0; i--) {
        for (j = 0x80; j != 0; j >>= 1) {
            temp <<= 1;
            if (*data & j) {
                if (temp & 0x100) {
                    temp ^= 0x84;
                } else {
                    temp++;
                }
            } else if (temp & 0x100) {
                temp ^= 0x85;
            }
        }
        data++;
    }
    do {
        temp <<= 1;
        if (temp & 0x100) {
            temp ^= 0x85;
        }
        i++;
    } while (i < 8);
    return temp;
}
