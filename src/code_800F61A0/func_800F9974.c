#include "common.h"

typedef struct { u8 p0[2]; s16 f2; u8 p4[8]; f32 fC; } C;
typedef struct { u8 id; u8 flags; u8 next; u8 pad; } Ent;
typedef struct { u8 p0[4]; C *f4; Ent *f8; s16 fC; s16 fE; } Node;
typedef struct { u8 p0[4]; Node *f4; } A;
extern f32 D_801287C4, D_801287C8;
extern A *D_80129114;
extern u32 D_80129118;
extern u8 *D_8012912C;

s32 func_800F9974(s32 *arg0, f32 *arg1, f32 arg2) {
    s32 cur;
    f32 len, nt, rem, seg, res;
    Node *n;
    Ent *e;
    s32 cnt, i, last;
    s32 id;

    cur = *arg0;
    if (cur < 0) {
        return 9999;
    }
    if (*arg1 < 0.0f || 1.0f < *arg1) {
        return 9999;
    }
    n = cur + D_80129114->f4;
    len = n->f4->fC;
    nt = *arg1 + (arg2 * D_801287C4) / len;
    if (D_80129114->f4[cur].fE != 0) {
        *arg1 = nt;
        if (nt < 0.0f) {
            *arg1 = 1.0f + nt;
        }
        if (1.0f < nt) {
            *arg1 = nt - 1.0f;
        }
        return 0;
    }
    if (0.0f <= nt && nt <= 1.0f) {
        *arg1 = nt;
        return 0;
    }
    if (nt < 0.0f) {
        rem = arg2 * D_801287C8 - *arg1 * len;
        for (;;) {
            if ((cnt = n->fC) == 0) {
                return 1;
            }
            for (e = n->f8, i = 0; i < cnt; e++, i++) {
                if (e->id == 0 && !(e->flags & 0xF0)) {
                    break;
                }
                if (e->id != 0) {
                    return 1;
                }
            }
            if (i == cnt) {
                return 1;
            }
            id = e->next;
            seg = D_80129114->f4[id].f4->fC;
            if (rem <= seg) {
                res = (seg - rem) / seg;
                break;
            }
            rem -= seg;
            n = &D_80129114->f4[id];
        }
    } else {
        rem = arg2 * D_801287C4 - (len - *arg1 * len);
        for (;;) {
            if ((cnt = n->fC) == 0) {
                return 1;
            }
            for (e = &n->f8[cnt - 1], last = n->f4->f2 - 1, i = cnt - 1; i >= 0; e--, i++) {
                if (e->id == last && !(e->flags & 0xF0)) {
                    break;
                }
                if (e->id != last) {
                    return 1;
                }
            }
            if (i < 0) {
                return 1;
            }
            id = e->next;
            seg = D_80129114->f4[id].f4->fC;
            if (rem <= seg) {
                res = rem / seg;
                break;
            }
            rem -= seg;
            n = &D_80129114->f4[id];
        }
    }
    if (D_8012912C[cur * D_80129118 + id] == 0) {
        return 1;
    }
    *arg0 = id;
    *arg1 = res;
    return 0;
}
