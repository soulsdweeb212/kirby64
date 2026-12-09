#include "common.h"

typedef struct {
    s32 a, b, c, d;
    s16 e, f;
    u16 g, h;
} S_800AC924;

void func_800AC924(S_800AC924 *o) {
    o->e = o->f = 0;
    o->a = o->d = 0x10000;
    o->b = o->c = 0;
    o->g = o->h = 0x400;
}
