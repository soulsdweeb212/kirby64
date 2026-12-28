#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void **D_800DFBD0[];
extern u8 *D_800E1B50[];
extern s32 D_8021CB88;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_8021217C_ovl8(void);

void func_80211B1C_ovl8(s32 arg0) {
    void **obj;
    u8 *a;
    u8 *b;
    u8 *dst;
    u8 *e;

    e = D_800E1B50[*D_8004A7C4];
    dst = *(u8 **)(e + 0x84);
    obj = D_800DFBD0[*D_8004A7C4];
    b = obj[3];
    a = obj[2];
    if (D_800DDC50[*D_8004A7C4] != 3) {
        *(f32 *)(dst + 0x14) = *(f32 *)(b + 0x20) * 0.5f;
        *(f32 *)(dst + 0x18) = *(f32 *)(a + 0x20);
    }
    if ((f32)func_801A0D74(arg0) == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 6, &D_8021CB88);
    }
    func_8021217C_ovl8();
}
