#include "common.h"

typedef struct { u8 a, b, c, d; } Link;
typedef struct { u8 pad[2]; s16 n; u8 p1[8]; f32 len; f32 *tab; } O;
typedef struct { u8 pad[4]; O *o; Link *list; s16 cnt; u8 p2[2]; } Ent;
typedef struct { u8 pad[4]; Ent *tab; } T;
extern T *D_80129114;
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern f32 D_80128780, D_80128784, D_80128788, D_8012878C;

void func_800F8570(s32 arg0) {
    Ent *e;
    O *o;
    Link *link;
    s32 cnt;
    s32 i;
    s32 j;
    s32 last;
    s32 fwd;
    f32 rem;
    f32 dist;
    f32 ratio;

    if (D_800E6BD0[arg0] >= 0.0f && D_800E6BD0[arg0] <= 1.0f) {
        return;
    }
    e = &D_80129114->tab[D_800E5F90[arg0]];
    o = e->o;
    cnt = e->cnt;
    if (D_800E6BD0[arg0] < 0.0f) {
        if (cnt == 0) {
            D_800E6BD0[arg0] = D_80128780;
            return;
        }
        link = e->list;
        for (i = 0; i != cnt; i++, link++) {
            if (link->a == 0 && !(link->b & 0xF0)) {
                break;
            }
            if (link->a != 0) {
                D_800E6BD0[arg0] = D_80128784;
                return;
            }
        }
        rem = -D_800E6BD0[arg0];
        fwd = 0;
    } else {
        if (cnt == 0) {
            D_800E6BD0[arg0] = D_80128788;
            return;
        }
        link = e->list + cnt - 1;
        last = o->n - 1;
        for (j = cnt - 1; j >= 0; j--, link--) {
            if (link->a == last && !(link->b & 0xF0)) {
                break;
            }
            if (link->a != last) {
                D_800E6BD0[arg0] = D_8012878C;
                return;
            }
        }
        rem = D_800E6BD0[arg0] - 1.0f;
        fwd = 1;
    }
    dist = o->len * rem;
    D_800E5F90[arg0] = link->c;
    o = D_80129114->tab[D_800E5F90[arg0]].o;
    ratio = dist / o->len;
    D_800E6BD0[arg0] = o->tab[link->d] + (fwd ? ratio : -ratio);
}
