#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} V4_8F74;

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
} Obj30_8F74;

typedef struct {
    u8 pad0[8];
    Obj30_8F74 *unk8;
} Obj8_8F74;

extern s32 *D_8004A7C4;
extern Obj8_8F74 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern V4_8F74 D_800E6F5C[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
f32 func_8001870C(f32, f32);
f32 sqrtf(f32);

void func_801E8F74_ovl8(s32 arg0) {
    f32 dx;
    f32 u0;
    f32 dy;
    f32 u1;
    f32 dz;
    f32 u2;
    f32 u3;
    f32 dist;
    f32 angle;
    f32 absAngle;

    if (D_800E6F5C[*D_8004A7C4].x < 320.0f) {
        dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
        dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
        dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
        dist = sqrtf(dx * dx + dz * dz);
        angle = func_8001870C(dx, dz) - D_800E17D0[*D_8004A7C4];
        while (angle >= 3.1415927f) {
            angle -= 6.2831855f;
        }
        while (angle <= -3.1415927f) {
            angle += 6.2831855f;
        }
        absAngle = (angle < 0.0f) ? -angle : angle;
        if (absAngle > 1.57079637f) {
            dist = -dist;
        }
        angle = func_8001870C(dist, dy) - D_800EAA60[*D_8004A7C4];
        while (angle >= 3.1415927f) {
            angle -= 6.2831855f;
        }
        while (angle <= -3.1415927f) {
            angle += 6.2831855f;
        }
        if (D_800EA6E0[*D_8004A7C4] > angle + 0.03926991f) {
            D_800EA6E0[*D_8004A7C4] -= 0.03926991f;
            if (D_800EA6E0[*D_8004A7C4] < -1.5707964f) {
                D_800EA6E0[*D_8004A7C4] = -1.5707964f;
            }
        } else if (D_800EA6E0[*D_8004A7C4] < angle - 0.03926991f) {
            D_800EA6E0[*D_8004A7C4] += 0.03926991f;
            if (D_800EA6E0[*D_8004A7C4] > 1.5707964f) {
                D_800EA6E0[*D_8004A7C4] = 1.5707964f;
            }
        }
    }
    D_800DFBD0[*D_8004A7C4]->unk8->unk30 = D_800EA6E0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] + D_800EAA60[*D_8004A7C4];
}
