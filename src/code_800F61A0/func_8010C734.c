#include "common.h"

/* identical to func_8010CABC (matched), with its names changed by decompdecomp */
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 unk0;
    Vec3f pos;
    Vec3f h;
} Col;
typedef struct {
    u32 flags : 13;
    u32 rest : 19;
} ColState;
typedef struct {
    f32 unk0;
    f32 x1;
    f32 z1;
    f32 x2;
    f32 z2;
} ColOfs;
extern ColState D_8012BCA0;
extern f32 D_8012BCBC;
extern f32 D_8012BCC0;
extern f32 D_8012BCC4;
extern f32 D_8012BCC8;
extern f32 D_8012BCCC;
extern f32 D_8012BCD0;
extern ColOfs D_8012BD00;
s32 func_801047F0(Vec3f *, Vec3f *, s32, s32, f32 *, f32 *, f32 *);
void func_80105218(ColState *);
void func_8010C608(Col *);

s32 func_8010C734(Col *arg) {
    ColState *s = &D_8012BCA0;
    s32 pad;
    Vec3f a;
    Vec3f b;
    Vec3f *h = &arg->h;

    func_80105218(s);
    func_8010C608(arg);
    a.x = arg->pos.x;
    a.y = arg->pos.y + h->x;
    a.z = arg->pos.z;
    b.x = a.x + D_8012BD00.x1;
    b.y = a.y;
    b.z = a.z + D_8012BD00.z1;
    if (func_801047F0(&a, &b, 0, 0, &D_8012BCC4, &D_8012BCC0, &D_8012BCBC) != 0) {
        s->flags |= 1;
    }
    a.y = arg->pos.y + h->z;
    b.y = a.y;
    if (func_801047F0(&a, &b, 0, 0, &D_8012BCC4, &D_8012BCC0, &D_8012BCBC) != 0) {
        s->flags |= 4;
    }
    a.y = arg->pos.y + h->y;
    b.y = a.y;
    if (func_801047F0(&a, &b, 0, 0, &D_8012BCC4, &D_8012BCC0, &D_8012BCBC) != 0) {
        s->flags |= 2;
    }
    a.y = arg->pos.y + h->x;
    b.x = arg->pos.x + D_8012BD00.x2;
    b.y = a.y;
    b.z = arg->pos.z + D_8012BD00.z2;
    if (func_801047F0(&a, &b, 0, 0, &D_8012BCD0, &D_8012BCCC, &D_8012BCC8) != 0) {
        s->flags |= 8;
    }
    a.y = arg->pos.y + h->z;
    b.y = a.y;
    if (func_801047F0(&a, &b, 0, 0, &D_8012BCD0, &D_8012BCCC, &D_8012BCC8) != 0) {
        s->flags |= 0x20;
    }
    a.y = arg->pos.y + h->y;
    b.y = a.y;
    if (func_801047F0(&a, &b, 0, 0, &D_8012BCD0, &D_8012BCCC, &D_8012BCC8) != 0) {
        s->flags |= 0x10;
    }
    if (s->flags & 0x3F) {
        return 1;
    }
    return 0;
}
