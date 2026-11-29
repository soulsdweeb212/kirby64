#include "common.h"

typedef struct Ob { u8 p0[0x48]; s32 f48; f32 f4C; s32 f50; u8 p54[6]; s16 f5A; u8 p5C[0x1C]; s32 f78; s32 *f7C; s32 *f80; s32 f84; } Ob;
extern void func_80027360();

s32 func_80027520(Ob *o, s32 k, s32 *x) {
    switch (k) {
    case 3:
        if (o->f80 != NULL) {
            *o->f80 = (s32)x;
        } else {
            o->f7C = x;
        }
        o->f80 = x;
        break;
    case 4:
        o->f78 = 1;
        o->f84 = 0;
        o->f5A = 1;
        o->f50 = 1;
        o->f48 = 0;
        o->f4C = 0.0f;
        func_80027360(o, 4);
        break;
    case 9:
        o->f84 = 1;
        break;
    default:
        func_80027360(o, k);
        break;
    }
    return 0;
}
