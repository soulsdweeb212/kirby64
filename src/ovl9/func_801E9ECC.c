#include "common.h"

typedef struct { s32 a; f32 b; } Pair801E9ECC;
typedef struct { u8 kind; u8 pad[0x23]; f32 f24; } Src801E9ECC;
typedef struct { u8 pad[0x28]; f32 f28; s32 f2C; } Dst801E9ECC;
extern s32 *D_8004A7C4;
extern Dst801E9ECC *D_800E1B50[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern Src801E9ECC *D_800E9AA0[];
extern u8 D_801F4AF4[];
extern u8 D_801F4B08[];
extern f32 D_801F4B5C;
extern void func_800A4270(void *);
extern void func_800B3520(void);
extern f32 func_800F951C(s32, f32, s32, f32);
extern s32 func_800F9888(Pair801E9ECC *, f32);

void func_801E9ECC(void) {
    Dst801E9ECC *dst;
    Src801E9ECC *src;
    Pair801E9ECC pair;
    f32 r;

    src = D_800E9AA0[*D_8004A7C4];
    dst = D_800E1B50[*D_8004A7C4];
    pair.a = src->kind;
    pair.b = src->f24;
    func_800B3520();
    if (func_800F9888(&pair, -140.0f) == 0) {
        dst->f2C = pair.a;
        dst->f28 = pair.b;
        r = func_800F951C(D_800E5F90[*D_8004A7C4], D_800E6BD0[*D_8004A7C4], pair.a, pair.b);
        if (r != D_801F4B5C) {
            if (r > 0.0f) {
                D_800E6A10[*D_8004A7C4] = 1.0f;
            } else {
                D_800E6A10[*D_8004A7C4] = -1.0f;
            }
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
        } else {
            func_800A4270(D_801F4AF4);
        }
    } else {
        func_800A4270(D_801F4B08);
    }
}
