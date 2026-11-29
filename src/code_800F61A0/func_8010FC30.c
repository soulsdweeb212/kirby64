#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 init; char pad[0x27]; } Part;
typedef struct { s32 id; char pad[0x14]; Part *bound; s32 count; Part *parts; } ObjA;
typedef struct { s32 id; char pad[0x18]; Part *bound; s32 count; Part *parts; } ObjB;
extern void func_8010E740(Part *, s32);
extern s32 func_8010F9AC(Part *, Part *, Vec3f *);

s32 func_8010FC30(ObjA *a, ObjB *b, Vec3f *out) {
    s32 i;
    s32 j;
    Part *pa;
    Part *pb;

    if (a->bound != NULL) {
        if (b->bound != NULL) {
            if (a->bound->init == 0) {
                func_8010E740(a->bound, a->id);
            }
            if (b->bound->init == 0) {
                func_8010E740(b->bound, b->id);
            }
            if (func_8010F9AC(a->bound, b->bound, NULL)) {
                for (i = 0, pa = a->parts; i < a->count; i++, pa++) {
                    if (pa->init == 0) {
                        func_8010E740(pa, a->id);
                    }
                    for (j = 0, pb = b->parts; j < b->count; j++, pb++) {
                        if (pb->init == 0) {
                            func_8010E740(pb, b->id);
                        }
                        if (func_8010F9AC(pa, pb, out)) {
                            return 1;
                        }
                    }
                }
            }
        } else {
            if (a->bound->init == 0) {
                func_8010E740(a->bound, a->id);
            }
            for (j = 0, pb = b->parts; j < b->count; j++, pb++) {
                if (pb->init == 0) {
                    func_8010E740(pb, b->id);
                }
                if (func_8010F9AC(a->bound, pb, NULL)) {
                    for (i = 0, pa = a->parts; i < a->count; i++, pa++) {
                        if (pa->init == 0) {
                            func_8010E740(pa, a->id);
                        }
                        if (func_8010F9AC(pa, pb, out)) {
                            return 1;
                        }
                    }
                }
            }
        }
    } else if (b->bound != NULL) {
        if (b->bound->init == 0) {
            func_8010E740(b->bound, b->id);
        }
        for (i = 0, pa = a->parts; i < a->count; i++, pa++) {
            if (pa->init == 0) {
                func_8010E740(pa, a->id);
            }
            if (func_8010F9AC(pa, b->bound, NULL)) {
                for (j = 0, pb = b->parts; j < b->count; j++, pb++) {
                    if (pb->init == 0) {
                        func_8010E740(pb, b->id);
                    }
                    if (func_8010F9AC(pa, pb, out)) {
                        return 1;
                    }
                }
            }
        }
    } else {
        for (i = 0, pa = a->parts; i < a->count; i++, pa++) {
            if (pa->init == 0) {
                func_8010E740(pa, a->id);
            }
            for (j = 0, pb = b->parts; j < b->count; j++, pb++) {
                if (pb->init == 0) {
                    func_8010E740(pb, b->id);
                }
                if (func_8010F9AC(pa, pb, out)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
