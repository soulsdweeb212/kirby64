#include "common.h"

typedef struct { s32 p0; s32 f4; s32 f8; } Q;
extern s32 D_800ED4C8;
s32 func_80033AE0(s32 *, s32 *, s32, Q *);
void func_8002D2F0(s32 *, Q *, s32);
void func_8002D500(s32 *, s32, s32);

void func_800BB028(Q *a0) {
    s32 sp34;
    s32 sp1C[6];
    func_80033AE0(sp1C, &sp34, 1, a0);
    a0->f4 = 1;
    a0->f8 = (s32)sp1C;
    func_8002D2F0(&D_800ED4C8, a0, 0);
    func_8002D500(sp1C, 0, 1);
}
