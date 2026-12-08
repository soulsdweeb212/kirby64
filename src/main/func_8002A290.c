#include "common.h"

typedef struct { u16 h; } Sub;
typedef struct { u32 w0, w4; u16 h8, hA, hC, pE; f32 f10; u8 p14[8]; f32 f1C; Sub *s20; u8 p24[4]; } Elem;
typedef struct { u8 pad[0x20]; Elem *e; } Arg;
typedef struct { u8 pad[0x4C]; s32 v; } Glob;
extern Glob *D_8003FB14;
extern f32 D_800417C8;
void func_8002A1C4(Sub *);

s32 func_8002A290(void *filter, s32 paramID, void *param) {
    Arg *f = (Arg *)filter;
    s32 p = paramID - 2;
    s32 val = *(s32 *)param;
    f32 range = 2.0f;

    switch (p % 8) {
        case 0:
            f->e[p / 8].w0 = val & ~7;
            break;
        case 1:
            f->e[p / 8].w4 = val & ~7;
            break;
        case 3:
            f->e[p / 8].h8 = val;
            break;
        case 2:
            f->e[p / 8].hA = val;
            break;
        case 4:
            f->e[p / 8].hC = val;
            break;
        case 5:
            f->e[p / 8].f10 = (f32)val / 1000.0f * range / (f32)D_8003FB14->v;
            break;
        case 6:
            f->e[p / 8].f1C = (f32)(f->e[p / 8].w4 - f->e[p / 8].w0) * ((f32)val / D_800417C8);
            break;
        case 7:
            if (f->e[p / 8].s20 != NULL) {
                f->e[p / 8].s20->h = val;
                func_8002A1C4(f->e[p / 8].s20);
            }
            break;
    }
    return 0;
}
