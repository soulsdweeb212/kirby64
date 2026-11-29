#include "common.h"

typedef struct { s32 a; s32 b; u32 size; void *buf; } Ent;
typedef struct { u32 count; s32 x; Ent e[4]; } Hdr;
extern void *func_8001E3D4(s32, s32, void *, s32, s32);
extern u8 D_80095DC8[];
extern void func_8001E7A4(void);

void *func_8001E8D0(Hdr **arg0) {
    Ent *e;
    Hdr *h;
    s32 i;

    h = func_8001E3D4(0, 0, D_80095DC8, 1, sizeof(Hdr));
    h->x = 0;
    h->count = 4;
    for (i = 0; i < 4; i++) {
        h->e[i].buf = func_8001E3D4(0, 0, D_80095DC8, 1, 0x400);
        h->e[i].a = 0;
        h->e[i].b = 0;
        h->e[i].size = 0x400;
    }
    *arg0 = h;
    return func_8001E7A4;
}
