#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
f32 func_800F9828(void *, s32);
extern u8 func_8012BB68[];
f32 func_8019B608(s32);
s32 func_8019B738(f32 arg0);
void func_8019F3B0(void);
f32 sqrtf(f32);

extern f32 D_8021CEA8;

void func_801D52F0_ovl8(s32 arg0) {
    f32 dx;
    f32 dy;
    f32 dist;
    f32 pad1;
    f32 pad2;

    if (func_8019B738(25600.0f) != 0) {
        if (D_800E98E0[*D_8004A7C4] <= 0) {
            D_800DDC50[*D_8004A7C4] = 4;
        }
    } else {
        switch (D_800E9AA0[*D_8004A7C4]) {
        case 0:
            if (D_800E2790[0] + 20.0f < D_800E2790[*D_8004A7C4]) {
                D_800DDC50[*D_8004A7C4] = 2;
            }
            break;
        case 1:
            if (D_800E2790[*D_8004A7C4] < D_800E2790[0] + 20.0f) {
                D_800DDC50[*D_8004A7C4] = 2;
            }
            break;
        case 2:
        case 3:
            if (func_800F9828((void *)*D_8004A7C4, 0) == D_8021CEA8) {
                dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
                dy = D_800E2950[0] - D_800E2950[*D_8004A7C4];
                dist = sqrtf(dx * dx + dy * dy) * func_8019B608(0);
            } else {
                dist = 0.0f;
            }
            if (D_800E9AA0[*D_8004A7C4] == 2) {
                if (dist > 0.0f) {
                    D_800DDC50[*D_8004A7C4] = 2;
                }
            } else {
                if (dist < 0.0f) {
                    D_800DDC50[*D_8004A7C4] = 2;
                }
            }
            break;
        }
        switch (D_800E9AA0[*D_8004A7C4]) {
        case 0:
            if ((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 0x1C0) {
                D_800DDC50[*D_8004A7C4] = 1;
            }
            break;
        case 1:
            if ((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 0xE00) {
                D_800DDC50[*D_8004A7C4] = 1;
            }
            break;
        case 2:
            if ((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 0x38) {
                D_800DDC50[*D_8004A7C4] = 1;
            }
            break;
        case 3:
            if ((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 7) {
                D_800DDC50[*D_8004A7C4] = 1;
            }
            break;
        }
    }
    if (D_800E98E0[*D_8004A7C4] > 0) {
        D_800E98E0[*D_8004A7C4]--;
    }
    func_8019F3B0();
}
