#include "common.h"

typedef struct { u8 pad0[9]; u8 c9, cA, cB; u8 pad1[2]; s16 flags; s16 lo; s16 hi; } E;
typedef struct { E *e; s32 b, c, d; } T;
typedef struct { s32 a; T *tab; } H;
extern H *D_80129114;
extern u8 D_800D478C[][12];
extern f32 D_800E2790[], D_800E6BD0[];
extern s32 D_800E5F90[];
void func_800A5404(s32, u8 *);

void func_800F90C0(s32 arg0, s32 arg1) {
    E *e;
    s32 a, b;
    f32 f;
    s16 cur;
    u8 *pa, *pb;
    s32 i;
    s32 x, y;
    u8 buf[12];
    e = D_80129114->tab[D_800E5F90[arg0]].e;
    if (e->flags & 0x10) {
        a = e->c9;
        b = e->cA;
        cur = D_800E2790[arg0];
        if (cur >= e->lo) {
            func_800A5404(arg1, D_800D478C[a]);
            return;
        }
        if (e->hi >= cur) {
            func_800A5404(arg1, D_800D478C[b]);
            return;
        }
        f = (f32)(e->lo - cur) / (f32)(e->lo - e->hi);
    } else {
        f = D_800E6BD0[arg0];
        if (f <= 0.5f) {
            a = e->c9;
            b = e->cA;
            f = f * 2.0f;
        } else {
            a = e->cA;
            b = e->cB;
            f = (f - 0.5f) * (1.0f / 0.5f);
        }
    }
    for (i = 0; i < 6; i++) {
        buf[i] = D_800D478C[a][i] + (f32)(D_800D478C[b][i] - D_800D478C[a][i]) * f;
    }
    for (i = 6; i < 9; i++) {
        x = (s8)D_800D478C[a][i] + 100;
        y = (s8)D_800D478C[b][i] + 100;
        buf[i] = (s8)(x + (y - x) * f - 100.0f);
    }
    buf[11] = 0;
    buf[10] = 0;
    buf[9] = buf[11];
    func_800A5404(arg1, buf);
}
