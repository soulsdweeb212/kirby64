#include "common.h"

typedef struct { u8 pad[0x98]; f32 f98; u8 pad2[4]; f32 fA0; } Data800AF0F4;
typedef struct { u8 pad[0x80]; Data800AF0F4 *f80; } GObj800AF0F4;
typedef struct { s32 id; u8 pad[0x38]; GObj800AF0F4 *f3C; } Obj800AF0F4;
GObj800AF0F4 *func_8000BE90(GObj800AF0F4 *);
extern Obj800AF0F4 *D_8004A7C4;
extern f32 D_800D6700;
extern f32 D_800D6704;
extern f32 D_800D6708;
extern s32 D_800DD8D0[];
extern f32 D_800E0B90[];

s32 func_800AF0F4(void) {
    GObj800AF0F4 *o;
    Data800AF0F4 *d;

    for (o = D_8004A7C4->f3C; o != NULL; o = func_8000BE90(o)) {
        if (o->f80 != NULL) {
            d = o->f80;
            break;
        }
    }
    if (D_800D6700 == d->f98 || D_800D6704 == d->f98) {
        return 0;
    }
    if (D_800D6708 == d->f98) {
        D_800DD8D0[D_8004A7C4->id] |= 0x20000000;
    } else if (d->fA0 < D_800E0B90[D_8004A7C4->id]) {
        if (D_800DD8D0[D_8004A7C4->id] & 0x20000000) {
            D_800DD8D0[D_8004A7C4->id] &= ~0x20000000;
        } else {
            return 0;
        }
    }
    return 1;
}
