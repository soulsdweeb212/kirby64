#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800D6C90[];
extern s32 D_800DE350[];
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern u8 D_8012E7C0[];
extern f32 D_80198820;
extern u8 func_801290DC[];
void func_800A2300(s32);
void func_8019BB58(void);
s32 func_801A94D8(void);

#define G(type, off) (*(type *)(D_8012E7C0 + (off)))

void func_801A9268(void) {
    s32 pad;
    u8 *obj;
    u8 **p;
    u8 *q;
    s32 v;
    u8 k;

    obj = D_800E1B50[*D_8004A7C4];
    p = *(u8 ***)(*(u8 **)(obj + 0x88) + 0xC);
    q = *p;
    G(s16, 0xB4)++;
    if (q != NULL) {
        obj = *(u8 **)(q + 0x1C);
        if (*(s32 *)obj != 0) {
            G(u8, 0x8)++;
        }
    }
    if (G(s16, 0xB4) == 1) {
        G(s32, 0xAC) = 0;
        G(s32, 0xA8) = D_800E76C0[*D_8004A7C4] << 24;
        G(s32, 0xA8) |= D_800E7730[*D_8004A7C4] << 16;
        G(s32, 0xA8) |= D_800E77A0[*D_8004A7C4] << 8;
        G(s32, 0xA8) |= D_800E7880[*D_8004A7C4];
    }
    if (G(s32, 0x98) == 0) {
        G(s32, 0x98) = *(s32 *)(*(u8 **)(q + 0x1C) + 4);
    } else if (G(s32, 0x9C) == 0) {
        G(s32, 0x9C) = *(s32 *)(*(u8 **)(q + 0x1C) + 4);
    } else if (G(s32, 0x98) < 8) {
        v = *(s32 *)(*(u8 **)(q + 0x1C) + 4);
        if (v >= 8) {
            G(s32, 0x98) = v;
        }
    }
    func_801A94D8();
    if (G(s16, 0xB2) != G(s16, 0xB4)) {
        D_80198820 = 0.0f;
    }
    D_800E4550[*D_8004A7C4] = *(f32 *)(q + 0x10);
    D_800E4710[*D_8004A7C4] = *(f32 *)(q + 0x10);
    D_800E48D0[*D_8004A7C4] = *(f32 *)(q + 0x10);
    k = D_800E76C0[*D_8004A7C4];
    if (k < 0x40 && ((*(u8 **)(func_801290DC + 4))[k * 0x2C + 5] & 1)) {
        D_800D6C90[k] &= 0x80;
    }
    D_800E76C0[*D_8004A7C4] = 0xFF;
    func_8019BB58();
    func_800A2300(D_800DE350[*D_8004A7C4]);
}
