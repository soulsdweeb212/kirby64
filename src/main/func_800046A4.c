#include "common.h"

typedef struct { s32 type; s32 p[2]; s32 a; } Msg;
void func_800045C0(Msg *);
void func_800046A4(s32 a) {
    Msg m;
    m.type = 4;
    m.a = a;
    func_800045C0(&m);
}
