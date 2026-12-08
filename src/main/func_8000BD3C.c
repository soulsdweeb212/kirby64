#include "common.h"

typedef struct Ow { u8 p0[0x80]; s32 f80; s32 f84; } Ow;
extern void *func_8000A180(s32, s32, u8, s32);
extern void func_8000A764(void *, s32, s32, s32, s32);
extern Ow *func_80009F7C(void *);
extern void func_8000B950(Ow *);
extern void func_80008A18(void *, s32, u8, s32);

void *func_8000BD3C(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m) {
    void *r = func_8000A180(a, b, c, d);
    Ow *o;
    if (r == NULL) return NULL;
    func_8000A764(r, e, f, g, h);
    o = func_80009F7C(r);
    if (i != 0) func_8000B950(o);
    if (k != 0) func_80008A18(r, k, j, l);
    if (m != 0) {
        o->f80 = 7;
        o->f84 = 0xFF;
    }
    return r;
}
