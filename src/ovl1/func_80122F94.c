#include "common.h"

typedef struct { s32 a; u8 pad; u8 b; u8 c; } S5;
extern S5 D_8012E7C0;
void func_80122F94(s32 arg0, s32 arg1) {
    D_8012E7C0.a = arg0;
    D_8012E7C0.c = D_8012E7C0.b;
    D_8012E7C0.b = arg1;
}
