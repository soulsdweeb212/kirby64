#include "common.h"

typedef struct { s32 a; f32 b; } Pair8019C79C;
typedef struct { u8 pad[0x1C]; f32 f1C; u8 pad2[0x8]; f32 f28; s32 f2C; } Dst8019C79C;
extern s32 *D_8004A7C4;
extern Dst8019C79C *D_800E1B50[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 func_800F9888(Pair8019C79C *, f32);

void func_8019C79C(void) {
    Dst8019C79C *dst;
    Pair8019C79C pair;
    f32 f;

    dst = D_800E1B50[*D_8004A7C4];
    f = -D_800E6A10[*D_8004A7C4] * dst->f1C;
    pair.a = D_800E5F90[*D_8004A7C4];
    pair.b = D_800E6BD0[*D_8004A7C4];
    if (func_800F9888(&pair, f) == 0) {
        dst->f2C = pair.a;
        dst->f28 = pair.b;
    } else {
        dst->f2C = -1;
    }
}
