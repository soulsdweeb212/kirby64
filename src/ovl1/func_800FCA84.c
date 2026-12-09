#include "common.h"

extern s32 D_800D6E10;
extern s32 D_800E8AE0[];
extern s32 D_800E91E0[];
extern u8 D_800E7650[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern u8 D_800E7880[];
extern u8 D_800E78F0[];
extern u16 D_800E77A0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u8 D_80128890[];
extern void func_800A4270(void *, s32);
extern s32 func_800AEC08(s32, s32, s32);

s32 func_800FCA84(s32 arg0, u8 a1, u8 a2, u8 a3, u8 a4, u8 a5, s16 a6, f32 *p1, f32 *p2, f32 *p3) {
    s32 idx;
    s32 type;

    switch (a1) {
        case 0:
            if (a2 >= 0x6B) {
                return -1;
            }
            type = 0x17;
            break;
        case 1:
            if (a2 >= 3) {
                return -1;
            }
            type = 0x18;
            break;
        case 2:
            if (a2 >= 7) {
                return -1;
            }
            type = 0x19;
            break;
        case 3:
            if (a2 >= 0xE) {
                return -1;
            }
            type = 0x1C;
            break;
        case 5:
            return -1;
        case 7:
            if (a2 >= 0xB) {
                return -1;
            }
            type = 0x20;
            break;
        case 8:
            type = 0x21;
            break;
        case 4:
        case 6:
        default:
            func_800A4270(D_80128890, a1);
            return -1;
    }

    idx = func_800AEC08(type, 0x1E, 0x3C);
    if (idx == -1) {
        return -1;
    }
    D_800D6E10++;
    if (D_800D6E10 >= 0x100) {
        D_800D6E10 = 1;
    }
    D_800E7650[idx] = D_800D6E10;
    D_800E76C0[idx] = arg0;
    D_800E7730[idx] = a1;
    D_800E77A0[idx] = a2;
    D_800E7880[idx] = a3;
    D_800E78F0[idx] = a5;
    if (a4 & 2) {
        D_800E8AE0[idx] = 2;
    } else {
        D_800E8AE0[idx] = 0;
    }
    D_800E25D0[idx] = p1[0];
    D_800E2790[idx] = p1[1];
    D_800E2950[idx] = p1[2];
    D_800E4010[idx] = p2[0];
    D_800E41D0[idx] = p2[1];
    D_800E4390[idx] = p2[2];
    D_800E91E0[idx] = a6;
    D_800E4550[idx] = D_800E4710[idx] = D_800E48D0[idx] = p3[0];
}
