#include "common.h"

typedef struct { s32 type; s32 p[2]; s32 a; s32 b; } Msg;
void func_800045C0(Msg *);
void func_80004674(s32 a, s32 b) {
    Msg m;
    m.type = 3;
    m.a = a;
    m.b = b;
    func_800045C0(&m);
}
