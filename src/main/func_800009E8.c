#include "common.h"

typedef struct { s32 type; s32 v; s32 p[7]; void *ptr; } Msg;
typedef struct { s32 p0; s32 f4; } Q;
void func_80033AE0(s32, s32, s32);
void func_80000980(Msg *);
void func_800009E8(Q *a, s32 b, s32 c, s32 d) {
    Msg m;
    func_80033AE0(b, c, d);
    a->f4 = b;
    m.type = 3;
    m.v = 100;
    m.ptr = a;
    func_80000980(&m);
}
