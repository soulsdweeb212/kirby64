#include "common.h"

typedef struct { u8 pad[0xC]; f32 x, y, z; f32 r; f32 r2; } O;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_8010E8F0(void *, s32, void *, s32, s32);

void func_8010EA20(O *a, O *b, s32 c);

void func_8010E6F0(f32 *a, s32 i) {
    a[0] += D_800E25D0[i];
    a[1] += D_800E2790[i];
    a[2] += D_800E2950[i];
}


