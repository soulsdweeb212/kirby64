#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_8012E7C0[];

s32 func_801A94D8(void) {
    s32 idx;
    u8 *obj;
    u8 **p;
    u8 *q;
    u8 *r;
    u32 kind;
    s32 three;

    idx = *D_8004A7C4;
    obj = D_800E1B50[idx];
    p = *(u8 ***)(*(u8 **)(obj + 0x88) + 0xC);
    q = *p;
    r = *(u8 **)(q + 0x1C);
    three = 3;
    if (r != NULL) {
        if (*(f32 *)(r + 8) != 0.0f) {
            *(f32 *)(D_8012E7C0 + 0x84) += *(f32 *)(r + 8);
            return 1;
        }
    }
    kind = D_800E7730[idx];
    if ((kind == three) && (D_800E77A0[idx] == 5)) {
        *(s32 *)(D_8012E7C0 + 0x8C) |= 1;
        return 1;
    }
    if ((kind == three) && (D_800E77A0[idx] == 9)) {
        *(u16 *)(D_8012E7C0 + 0x88) += 1;
        return 1;
    }
    if ((kind == three) && (D_800E77A0[idx] == 7)) {
        *(s32 *)(D_8012E7C0 + 0x8C) |= 2;
        return 1;
    }
    return 0;
}
