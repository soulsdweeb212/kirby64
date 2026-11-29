#include "common.h"

typedef struct Node {
    u8 pad0[0x14];
    struct Node *next;
    u8 pad18[4];
    f32 f1C, f20, f24;
    u8 pad28[8];
    f32 f30, f34, f38;
    u8 pad3C[4];
    f32 f40, f44, f48;
} Node;
typedef struct { s32 idx; u8 pad4[0x38]; Node *unk3C; } G;
typedef struct { f32 x, y, z; } V3;
extern G *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[];
extern f32 D_800E4550[], D_800E4710[], D_800E48D0[];
void func_80030C10(f32 *);
void func_8001B4AC(f32 *, f32, f32, f32);
void func_8001B6E4(f32 *, f32, f32, f32);
void func_800A465C(f32 *, f32, f32, f32);
void func_800340D0(f32 *, f32 *, f32 *);

void func_800B2AD4(V3 *out, Node *n, s32 idx) {
    f32 x, y, z;
    f32 m[16];
    f32 t[16];
    if (idx == 0xFFFF) {
        idx = D_8004A7C4->idx;
    }
    if (n == NULL) {
        n = D_8004A7C4->unk3C;
    }
    func_80030C10(m);
    do {
        if (n->next != (Node *)1) {
            if (n->f40 != 1.0f || n->f44 != 1.0f || n->f48 != 1.0f) {
                func_8001B4AC(t, 1.0f / n->f40, 1.0f / n->f44, 1.0f / n->f48);
                func_800340D0(t, m, m);
            }
            if (n->f30 != 0.0f || n->f34 != 0.0f || n->f38 != 0.0f) {
                func_800A465C(t, -n->f30, -n->f34, -n->f38);
                func_800340D0(t, m, m);
            }
            if (n->f1C != 0.0f || n->f20 != 0.0f || n->f24 != 0.0f) {
                func_8001B6E4(t, -n->f1C, -n->f20, -n->f24);
                func_800340D0(t, m, m);
            }
        } else {
            if (D_800E4550[idx] != 1.0f || D_800E4710[idx] != 1.0f || D_800E48D0[idx] != 1.0f) {
                func_8001B4AC(t, 1.0f / D_800E4550[idx], 1.0f / D_800E4710[idx], 1.0f / D_800E48D0[idx]);
                func_800340D0(t, m, m);
            }
            if (D_800E4010[idx] != 0.0f || D_800E41D0[idx] != 0.0f || D_800E4390[idx] != 0.0f) {
                func_800A465C(t, -D_800E4010[idx], -D_800E41D0[idx], -D_800E4390[idx]);
                func_800340D0(t, m, m);
            }
            if (D_800E25D0[idx] != 0.0f || D_800E2790[idx] != 0.0f || D_800E2950[idx] != 0.0f) {
                func_8001B6E4(t, -D_800E25D0[idx], -D_800E2790[idx], -D_800E2950[idx]);
                func_800340D0(t, m, m);
            }
        }
        n = n->next;
    } while (n != (Node *)1);
    x = out->x;
    y = out->y;
    z = out->z;
    out->x = (m[0] * x + m[4] * y + m[8] * z) + m[12];
    out->y = (m[1] * x + m[5] * y + m[9] * z) + m[13];
    out->z = (m[2] * x + m[6] * y + m[10] * z) + m[14];
}
