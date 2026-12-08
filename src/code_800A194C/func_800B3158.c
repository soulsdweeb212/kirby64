#include "common.h"

typedef struct { char p[0x74]; f32 f74; } S74;
extern f32 D_800D67E4;
extern f32 D_800D67DC;
extern S74 *D_800D79D8[];
extern s32 *D_8004A7C4;
typedef struct { f32 x, y, z, w; } V4;
extern V4 D_800E6F50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
s32 func_800B3234(f32, f32, f32);
void func_8000B6BC(s32);
void func_8000FE2C(S74 *, s32, f32);

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_800B3094(s32 a);

s32 func_800B30BC(f32 a, f32 b, s32 c);

s32 func_800B3158(void) {
    if (func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4])) {
        return 0;
    }
    return 1;
}

