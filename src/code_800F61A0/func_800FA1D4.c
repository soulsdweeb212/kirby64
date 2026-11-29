#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { s16 unk0; s16 count; s32 unk4; Vec3f_ *points; } PointList;

f32 func_80019870(Vec3f_ *, Vec3f_ *);
f32 func_800F9FDC(PointList *, Vec3f_ *, s32, s32);
extern f32 D_801287E8;

f32 func_800FA1D4(PointList *arg0, Vec3f_ *arg1, s32 arg2) {
    f32 dist;
    f32 best;
    s32 n;
    s32 i;
    s32 bestIdx;
    s32 pad;
    Vec3f_ pt;

    n = arg0->count;
    best = D_801287E8;
    bestIdx = -1;
    for (i = 0; i < n; i++) {
        pt = arg0->points[i];
        dist = func_80019870(arg1, &pt);
        if (dist < best) {
            best = dist;
            bestIdx = i;
        }
    }
    if (bestIdx != -1) {
        return func_800F9FDC(arg0, arg1, bestIdx, arg2);
    }
    return -1.0f;
}
