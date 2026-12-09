#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s16 unk0;
    s16 count;
    s32 pad4[3];
    f32 *knots;
} Spline;
void func_8001E300(Vec3f *, Spline *, f32);
f32 func_800A455C(Vec3f *, void *);
void func_800F9C94(Spline *, void *, f32, f32, s32);
f32 func_800F9F10(f32, s32);
f32 func_800F9F80(void *, Vec3f *, Vec3f *);

/* NOTE: 0.1 is a placeholder for rodata doubles D_801287D8/D_801287E0 (not split yet) */
void func_800F9FDC(Spline *s, void *target, s32 i, s32 arg3) {
    f32 ta;
    f32 tb;
    f32 cur;
    f32 prev;
    f32 next;
    f32 t;
    f32 dmin;
    f32 dcur;
    f32 da;
    f32 db;
    Vec3f pcur;
    Vec3f pprev;
    Vec3f pnext;
    Vec3f qcur;
    Vec3f qa;
    Vec3f qb;
    f32 *k = s->knots;

    cur = k[i];
    if (i == 0) {
        prev = k[0];
        cur = prev + 0.002;
    } else {
        prev = k[i - 1];
    }
    if (i >= s->count - 1) {
        next = k[s->count - 1];
        cur = next - 0.002;
    } else {
        next = k[i + 1];
    }
    func_8001E300(&pprev, s, prev);
    func_8001E300(&pcur, s, cur);
    func_8001E300(&pnext, s, next);
    ta = func_800F9F80(target, &pprev, &pcur) * (cur - prev) + prev;
    tb = func_800F9F80(target, &pcur, &pnext) * (next - cur) + cur;
    ta = func_800F9F10(ta, arg3);
    tb = func_800F9F10(tb, arg3);
    func_8001E300(&qa, s, ta);
    func_8001E300(&qb, s, tb);
    func_8001E300(&qcur, s, cur);
    da = func_800A455C(&qa, target);
    dcur = func_800A455C(&qcur, target);
    db = func_800A455C(&qb, target);
    if (da < db) {
        t = ta;
        dmin = da;
    } else {
        t = tb;
        dmin = db;
    }
    if (dcur < dmin) {
        t = cur;
    }
    func_800F9C94(s, target, t, 0.02f, arg3);
}
