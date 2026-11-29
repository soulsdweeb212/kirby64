#include "common.h"

typedef struct { f32 a, b, c, d; } Pl;
typedef struct { u8 pad[0x60]; Pl pl[2]; } Cam;
typedef struct { u8 pad0[4]; f32 x, y, z; u8 pad1[4]; f32 f14, f18; } P;
extern struct { u8 pad[0x12C]; Cam *cam; } func_8012D808;

s32 func_80112828(P *p) {
    Pl *q = &func_8012D808.cam->pl[1];
    f32 x = p->x;
    f32 h = p->y + p->f18 + 60.0f;
    f32 z = p->z;
    if (q->a * x + q->b * h + q->c * z + q->d > 0.0f) return 1;
    return 0;
}

s32 func_80112768(P *p) {
    Pl *q = &func_8012D808.cam->pl[0];
    f32 x = p->x;
    f32 h = p->y + p->f14;
    f32 z = p->z;
    if (q->a * x + q->b * h + q->c * z + q->d > 0.0f) return 1;
    return 0;
}
