#include "common.h"

typedef struct { f32 a, b, c, d; } Pl;
typedef struct { u8 pad[0x60]; Pl pl[2]; } Cam;
typedef struct { u8 pad0[4]; f32 x, y, z; u8 pad1[4]; f32 f14, f18; } P;
extern Cam *D_8012D934;
extern struct { u8 pad[0x12C]; Cam *cam; } func_8012D808;

s32 func_801127D8(P *p) {
    Pl *q = &func_8012D808.cam->pl[0];
    p->y = (-(q->a * p->x + q->c * p->z + q->d) / q->b) - p->f14;
    return 4;
}

s32 func_80112828(P *p) {
    Pl *q = &func_8012D808.cam->pl[1];
    f32 h = p->y + p->f18 + 60.0f;
    if (q->a * p->x + q->b * h + q->c * p->z + q->d > 0.0f) return 1;
    return 0;
}

s32 func_80112768(P *p) {
    Pl *q = &func_8012D808.cam->pl[0];
    f32 h = p->y + p->f14;
    if (q->a * p->x + q->b * h + q->c * p->z + q->d > 0.0f) return 1;
    return 0;
}
