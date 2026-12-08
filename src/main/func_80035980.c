#include "common.h"

s32 D_8009A200;
s32 D_8009A204;
struct S { s32 pad0[4]; s32 a; s32 b; s16 c; } ;
extern struct S *D_8003FD64;
s32 func_80035360();
void func_80035380(s32);

void func_80035980(volatile s32 arg0, volatile s32 arg1) {
    D_8009A200 = arg0;
    D_8009A204 = arg1;
}

