#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_8021D9E0;
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_8019B424(s32);
void func_8019C6AC(s32 a0);
void func_8019C71C(f32 a0);
void func_8019C844(f32 *arg0);
void func_801FF860_ovl8(s32 arg0);
void func_801FFC60_ovl8(void);

void func_801FFAD0_ovl8(s32 arg0) {
    u8 *ptr;
    f32 vec[3];

    ptr = D_800E1B50[*D_8004A7C4];
    if (D_800E6690[*D_8004A7C4] == 0.0f) {
        if (ptr[0x3C] == 0) {
            func_8019C71C(-0.25f);
        } else {
            vec[0] = 4.0f;
            vec[2] = 4.0f;
            vec[1] = 0;
            func_8019C844(vec);
        }
    } else {
        func_801FFC60_ovl8();
    }
    if (ptr[0x3C] == 0 && func_8019A9AC(240.0f, 640.0f) == 3) {
        func_8019B424(arg0);
        if (ptr[0x3C] != 0) {
            func_8019C6AC(arg0);
        }
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_8021D9E0;
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FF860_ovl8);
    }
}
