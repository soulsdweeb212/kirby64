#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 a, b, c, d; } Ent;
typedef struct { u8 count; u8 pad; u16 s2; u16 s4; u8 flags; Ent *ents; } Inner;
typedef struct { V3 p; V3 q; f32 ang; Inner *in; } Obj;
extern f32 func_8002D6E0(f32);
extern f32 sqrtf(f32);
extern f32 func_80035810(f32);
extern s32 func_801045DC(V3 *, V3 *, u16, u16, s32, s32, s32, s32 *, s32 *);
extern void func_8011BD08(s32, s32);

s32 func_8011BF4C(Obj *arg0, s32 (*arg1)(s32, s32)) {
    Inner *in;
    s32 hits;
    Ent *e;
    f32 sn;
    f32 cs;
    Ent *e0;
    V3 base;
    f32 fn;
    V3 p0;
    V3 p2;
    V3 p1;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 r0;
    s32 r1;
    u32 i;
    u32 n;
    u32 k;
    f32 t;

    in = arg0->in;
    hits = 0;
    if (in != NULL) {
        e = in->ents;
        e0 = e;
        sn = func_80035810(arg0->ang);
        cs = func_8002D6E0(arg0->ang);
        i = 0;
        if (in->flags & 2) {
            base = arg0->q;
        } else {
            base = arg0->p;
        }
        while (TRUE) {
            for (; i < in->count; i++, e++) {
                k = 1;
                p0.x = e->b * cs + base.x;
                p0.y = e->a + base.y;
                p0.z = e->b * sn + base.z;
                dx = (e->d * cs + arg0->p.x) - p0.x;
                dy = (e->c + arg0->p.y) - p0.y;
                dz = (e->d * sn + arg0->p.z) - p0.z;
                n = (s32)(sqrtf(dx * dx + dy * dy + dz * dz) / 200.0f) + 1;
                p1 = p0;
                if (n != 0) {
                    fn = n;
                    do {
                        p2 = p1;
                        t = k / fn;
                        p1.x = dx * t + p0.x;
                        p1.y = dy * t + p0.y;
                        p1.z = dz * t + p0.z;
                        if (func_801045DC(&p2, &p1, in->s2, in->s4, 0, 0, 0, &r0, &r1)) {
                            if (arg1 != NULL) {
                                if (arg1(r0, r1)) {
                                    i = in->count;
                                }
                            } else {
                                func_8011BD08(r0, r1);
                            }
                            hits++;
                            goto out;
                        }
                        k++;
                    } while (k <= n);
                }
            }
        out:
            if (!(in->flags & 1)) {
                break;
            }
            if (i == in->count) {
                break;
            }
            e = e0;
            i = 0;
        }
    }
    return hits;
}
