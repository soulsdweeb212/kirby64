#include "common.h"

typedef struct {
    u8 pad0[0xC];
    f32 x, y, z;
    f32 radius;
    f32 height;
} S_8010EFA8_a0;

typedef struct {
    u8 pad0[0xC];
    f32 minX, minY, minZ;
    f32 maxX, maxY, maxZ;
    f32 radius;
} S_8010EFA8_a1;

s32 func_8010EFA8(S_8010EFA8_a0 *a, S_8010EFA8_a1 *b) {
    f32 r = a->radius + b->radius;
    f32 h;

    if (b->minX < b->maxX) {
        if (a->x < b->minX - r || b->maxX + r < a->x) {
            return 0;
        }
    } else {
        if (a->x < b->maxX - r || b->minX + r < a->x) {
            return 0;
        }
    }
    h = a->height + b->radius;
    if (b->minY < b->maxY) {
        if (a->y < b->minY - h || b->maxY + h < a->y) {
            return 0;
        }
    } else {
        if (a->y < b->maxY - h || b->minY + h < a->y) {
            return 0;
        }
    }
    if (b->minZ < b->maxZ) {
        if (a->z < b->minZ - r || b->maxZ + r < a->z) {
            return 0;
        }
    } else {
        if (a->z < b->maxZ - r || b->minZ + r < a->z) {
            return 0;
        }
    }
    return 1;
}
