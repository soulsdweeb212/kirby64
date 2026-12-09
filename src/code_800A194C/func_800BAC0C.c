#include "common.h"

extern s32 D_800ED4C0;
extern void func_800BB08C(s32, s32, s32);
extern void func_800BB198(s32, s32);
extern void func_800BB12C(s32);
extern void func_8002D2F0(s32, s32, s32);
typedef struct { s32 type, a, b, c, d, e; } S;

void func_800BAC0C(S *s) {
    s32 i;
    switch (s->type) {
    case 0:
        func_800BB08C(s->c, s->d, s->e);
        break;
    case 2:
        func_800BB198(s->c, s->d);
        break;
    case 1:
        func_800BB12C(s->c);
        break;
    case 3:
        for (i = 0; i != 4; i++) func_800BB12C(i);
        break;
    case 4:
        D_800ED4C0 = 1;
        break;
    case 5:
        D_800ED4C0 = 0;
        for (i = 0; i != 4; i++) func_800BB12C(i);
        break;
    }
    if (s->b != 0) func_8002D2F0(s->b, s->a, 0);
}
