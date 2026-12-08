#include "common.h"

typedef struct E { u8 p[0x20]; f32 x20, x24; u8 q[0x14]; u8 x3C; } E;
extern s32 *D_8004A7C4;
extern E *D_800E1B50[];
extern f32 D_800E17D0[], D_800E64D0[], D_800E6690[], D_800E6A10[], D_800E9020[];
extern u8 D_801CDA90[];
extern f32 D_801CDC44, D_801CDC48, D_801CDC4C, D_801CDC50, D_801CDC54;
void func_800A4270(void *, s32);
void func_8019BC94(void);
void func_8019C308(s32 arg0) {
    E *e;
    f32 t;
    s32 cnt;
    e = D_800E1B50[*D_8004A7C4];
    if (e->x3C == 0) return;
    if (arg0 == 1) {
        D_800E6A10[*D_8004A7C4] *= -1.0f;
        t = D_800E64D0[*D_8004A7C4];
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (t < 0.0f ? -t : t);
        t = D_800E6690[*D_8004A7C4];
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (t < 0.0f ? -t : t);
        e->x3C = 0;
        func_8019BC94();
        return;
    }
    if (arg0 % 2 == 1) {
        func_800A4270(D_801CDA90, arg0);
        arg0++;
    }
    cnt = e->x3C;
    if (e->x3C == 1) {
        e->x20 = D_800E64D0[*D_8004A7C4];
        e->x24 = D_800E6690[*D_8004A7C4];
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            t = D_801CDC44;
            D_800E9020[*D_8004A7C4] -= D_801CDC48 / (f32)arg0;
            D_800E17D0[*D_8004A7C4] += t;
            D_800E9020[*D_8004A7C4] += t;
        } else {
            t = D_801CDC4C;
            D_800E9020[*D_8004A7C4] += D_801CDC50 / (f32)arg0;
            D_800E17D0[*D_8004A7C4] -= t;
            D_800E9020[*D_8004A7C4] -= t;
        }
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        D_800E64D0[*D_8004A7C4] = -e->x20;
        D_800E6690[*D_8004A7C4] = -e->x24;
        cnt = e->x3C;
    }
    if (cnt < arg0) {
        t = D_801CDC54 / (f32)arg0;
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            D_800E9020[*D_8004A7C4] += t;
        } else {
            D_800E9020[*D_8004A7C4] -= t;
        }
    } else {
        D_800E9020[*D_8004A7C4] = 0;
        e->x3C = 0;
        func_8019BC94();
        return;
    }
    e->x3C += 1;
}
