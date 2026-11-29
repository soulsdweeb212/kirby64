#include "common.h"

typedef struct { char p[0x74]; f32 f74; } S74;
extern f32 D_800D67DC;
extern S74 *D_800D79D8[];
void func_8000B6BC(s32);
void func_8000FE2C(S74 *, s32, f32);

void func_800B2F90(s32 a, s32 b, f32 c) {
    S74 *p = D_800D79D8[(a - 10) >> 1];
    f32 t;
    func_8000FE2C(p, b, c);
    t = D_800D67DC;
loop:
    if (t != p->f74) {
        func_8000B6BC(1);
        goto loop;
    }
}
