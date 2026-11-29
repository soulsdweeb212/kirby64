#include "common.h"

typedef struct { s32 p[5]; s32 f14; s32 p2; s32 f1c; s32 f20; } Q;
extern s32 D_80048CB8[6];
void func_80033AE0(s32 *, s32 *, s32, Q *);
void func_8002D2F0(s32 *, Q *, s32);
void func_8002D500(s32 *, s32, s32);

void func_80000980(Q *a0) {
    s32 sp34;
    s32 sp1C[6];
    func_80033AE0(sp1C, &sp34, 1, a0);
    a0->f14 = 0;
    a0->f1c = 1;
    a0->f20 = (s32)sp1C;
    func_8002D2F0(D_80048CB8, a0, 0);
    func_8002D500(sp1C, 0, 1);
}
