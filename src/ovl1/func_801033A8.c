#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 p[0xA0]; f32 minx, miny, minz, maxx, maxy, maxz; } Box;

s32 func_801033A8(Box *arg0, V3 *arg1, V3 *arg2) {
    V3 a;
    V3 b;
    a = *arg1;
    b = *arg2;
    if (a.x < arg0->minx && b.x < arg0->minx) {
        return 0;
    }
    if (arg0->maxx < a.x && arg0->maxx < b.x) {
        return 0;
    }
    if (a.y < arg0->miny && b.y < arg0->miny) {
        return 0;
    }
    if (arg0->maxy < a.y && arg0->maxy < b.y) {
        return 0;
    }
    if (a.z < arg0->minz && b.z < arg0->minz) {
        return 0;
    }
    if (arg0->maxz < a.z && arg0->maxz < b.z) {
        return 0;
    }
    return 1;
}
