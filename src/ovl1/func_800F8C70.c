#include "common.h"

typedef struct { f32 x, y, z; } V;
typedef struct { u8 f; u8 p[7]; V *pts; f32 len; f32 *vals; } Seg;
typedef struct { u8 pad[4]; Seg *o; u8 p2[8]; } Ent;
typedef struct { u8 pad[4]; Ent *tab; } T;
typedef struct { u8 p[0xE]; u16 seg; u8 p10[2]; u16 pt; } Hit;
extern T *D_80129114;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2CD0[], D_800E2E90[], D_800E6A10[], D_800E6BD0[];
extern s32 D_800E5F90[];
extern f32 D_801287A8, D_801287AC;
s32 func_801046A0(V *, V *, s32, s32, s32, Hit **);
f32 sqrtf(f32);

void func_800F8C70(s32 *arg0) {
    s32 i = *arg0;
    V p;
    V q;
    Hit *hit;
    s32 a;
    Seg *s;
    f32 x;
    f32 z;
    f32 dist;
    f32 r;
    s32 b;
    s32 k;

    p.y = q.y = (D_800E2790[i] + D_800E2CD0[i] + 20.0f) / 2;
    p.x = D_800E2B10[i];
    p.z = D_800E2E90[i];
    q.x = D_800E25D0[i];
    q.z = D_800E2950[i];
    if (func_801046A0(&p, &q, 0, 0, 0, &hit) == 0) {
        return;
    }
    a = hit->seg;
    if (a == D_800E5F90[i]) {
        return;
    }
    s = D_80129114->tab[a].o;
    b = hit->pt;
    k = b;
    if (s->f != 0) {
        k = b + 1;
    }
    x = s->pts[k].x;
    z = s->pts[k].z;
    dist = sqrtf((q.x - x) * (q.x - x) + (q.z - z) * (q.z - z));
    D_800E5F90[i] = a;
    D_800E6BD0[i] = s->vals[b];
    r = dist / s->len;
    if (D_800E6A10[i] >= 0.0f) {
        r *= D_801287A8;
    } else {
        r *= D_801287AC;
    }
    D_800E6BD0[i] += r;
}
