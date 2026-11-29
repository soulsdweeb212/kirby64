#include "common.h"

typedef struct { u8 pad[0xC]; f32 x, y, z; f32 r; f32 r2; } O;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_8010E8F0(void *, s32, void *, s32, s32);

void func_8010EA20(O *a, O *b, s32 c) {
    func_8010E8F0((u8 *)a + 0xC, *(s32 *)((u8 *)a + 0x18), (u8 *)b + 0xC, *(s32 *)((u8 *)b + 0x18), c);
}

void func_8010E6F0(f32 *a, s32 i) {
    a[0] += D_800E25D0[i];
    a[1] += D_800E2790[i];
    a[2] += D_800E2950[i];
}

s32 func_8010EEE8(O *a, O *b) {
    f32 r = b->r;
    f32 s = a->r + r;
    f32 d = a->x - b->x;
    f32 t, e, f;
    f32 n;
    if (s < d || d < (n = -s)) return 0;
    t = a->r2 + r;
    e = a->y - b->y;
    if (t < e || e < -t) return 0;
    f = a->z - b->z;
    if (s < f || f < n) return 0;
    return 1;
}

void func_8010E2B8(f32 *a, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6) {
    a[12] = a1;
    a[13] = a2;
    a[14] = a3;
    a[0] = a4;
    a[5] = a5;
    a[1] = 0.0f;
    a[2] = 0.0f;
    a[3] = 0.0f;
    a[4] = 0.0f;
    a[6] = 0.0f;
    a[7] = 0.0f;
    a[8] = 0.0f;
    a[9] = 0.0f;
    a[11] = 0.0f;
    a[15] = 1.0f;
    a[10] = a6;
}
