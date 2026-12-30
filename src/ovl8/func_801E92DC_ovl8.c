#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x30]; f32 unk30; f32 unk34; } DFBD0Inner;
typedef struct { u8 pad0[8]; DFBD0Inner *unk8; } DFBD0;
extern s32 *D_8004A7C4;
extern DFBD0 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EA6E0[];
extern f32 D_800EAC20[];
f32 func_8001870C(f32, f32);
f32 sqrtf(f32);
void func_800B2AD4(V3 *out, void *n, s32 idx);

void func_801E92DC_ovl8(s32 arg0) {
    f32 a;
    f32 b;
    f32 lim;
    V3 vec;
    f32 diff;

    vec.x = D_800E25D0[0];
    vec.y = D_800E2790[0] + 20.0f;
    vec.z = D_800E2950[0];
    func_800B2AD4(&vec, NULL, 0xFFFF);
    a = func_8001870C(sqrtf(vec.x * vec.x + vec.z * vec.z), vec.y);
    b = func_8001870C(vec.x, vec.z);
    lim = 3.1415927f;
    while (lim <= a) {
        a -= lim;
    }
    while (a <= -3.1415927f) {
        a += lim;
    }
    if (a + 0.03926991f < D_800EA6E0[*D_8004A7C4]) {
        D_800EA6E0[*D_8004A7C4] -= 0.03926991f;
        if (D_800EA6E0[*D_8004A7C4] < 0.0f) {
            D_800EA6E0[*D_8004A7C4] = 0.0f;
        }
    } else if (D_800EA6E0[*D_8004A7C4] < a - 0.03926991f) {
        D_800EA6E0[*D_8004A7C4] += 0.03926991f;
        if (1.5707964f < D_800EA6E0[*D_8004A7C4]) {
            D_800EA6E0[*D_8004A7C4] = 1.5707964f;
        }
    }
    diff = b - D_800EAC20[*D_8004A7C4];
    if (lim < ((diff < 0) ? -diff : diff)) {
        if (diff < 0.0f) {
            diff = (b + 6.2831855f) - D_800EAC20[*D_8004A7C4];
        } else {
            diff = b - (D_800EAC20[*D_8004A7C4] + 6.2831855f);
        }
    }
    lim = 6.2831855f;
    if (0.03926991f < ((diff < 0) ? -diff : diff)) {
        D_800EAC20[*D_8004A7C4] += (diff > 0.0f) ? 0.03926991f : -0.03926991f;
        while (lim < D_800EAC20[*D_8004A7C4]) {
            D_800EAC20[*D_8004A7C4] -= lim;
        }
        while (D_800EAC20[*D_8004A7C4] < 0.0f) {
            D_800EAC20[*D_8004A7C4] += lim;
        }
    }
    D_800DFBD0[*D_8004A7C4]->unk8->unk30 = D_800EA6E0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->unk8->unk34 = D_800EAC20[*D_8004A7C4];
}
