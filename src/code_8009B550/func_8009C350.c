#include "common.h"

typedef struct { char pad[0x24]; f32 x, y, z, vx, vy, vz; } A0;
typedef struct { char pad[0x1C]; f32 x, y, z; } A1;
extern f32 sqrtf(f32);

void func_8009C350(A0 *a, A1 *b) {
    f32 dx, dy, dz, s;
    if (b != NULL) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        s = sqrtf(a->vx * a->vx + a->vy * a->vy + a->vz * a->vz);
        if (dx * dx + dy * dy + dz * dz != 0.0f) {
            s = s / sqrtf(dx * dx + dy * dy + dz * dz);
            a->vx = dx * s;
            a->vy = dy * s;
            a->vz = dz * s;
        }
    }
}
