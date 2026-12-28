#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4f;
typedef struct { u8 pad[0x30]; f32 unk30; } B8;
typedef struct { u8 pad[8]; B8 *unk8; } O;

extern s32 *D_8004A7C4;
extern O *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6F5C[][4];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
f32 func_8001870C(f32, f32);
f32 sqrtf(f32);

void func_801EA2F8_ovl8(s32 arg0) {
    f32 pad0[2];
    f32 dy;
    f32 pad1;
    f32 dz;
    f32 pad2[2];
    f32 dist;
    f32 dx;
    f32 ang;

    if (D_800E6F5C[*D_8004A7C4][0] < 480.0f) {
        dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
        dy = D_800E2790[0] + 20.0f + 80.0f - D_800E2790[*D_8004A7C4];
        dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
        dist = sqrtf(dx * dx + dz * dz);
        ang = func_8001870C(dx, dz) - D_800E17D0[*D_8004A7C4];
        while (ang >= 3.1415927f) {
            ang -= 6.2831855f;
        }
        while (ang <= -3.1415927f) {
            ang += 6.2831855f;
        }
        if (((ang < 0.0f) ? -ang : ang) > 1.5707964f) {
            dist = -dist;
        }
        ang = func_8001870C(dist, dy) - D_800EAA60[*D_8004A7C4];
        while (ang >= 3.1415927f) {
            ang -= 6.2831855f;
        }
        while (ang <= -3.1415927f) {
            ang += 6.2831855f;
        }
        if (D_800EA6E0[*D_8004A7C4] > ang + 0.03926991f) {
            D_800EA6E0[*D_8004A7C4] -= 0.03926991f;
            if (D_800EA6E0[*D_8004A7C4] < -0.5235988f) {
                D_800EA6E0[*D_8004A7C4] = -0.5235988f;
            }
        } else if (D_800EA6E0[*D_8004A7C4] < ang - 0.03926991f) {
            D_800EA6E0[*D_8004A7C4] += 0.03926991f;
            if (D_800EA6E0[*D_8004A7C4] > 0.5235988f) {
                D_800EA6E0[*D_8004A7C4] = 0.5235988f;
            }
        }
    }
    D_800DFBD0[*D_8004A7C4]->unk8->unk30 = D_800EA6E0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] + D_800EAA60[*D_8004A7C4];
}
