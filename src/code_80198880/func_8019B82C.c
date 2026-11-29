#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_8019B82C;
s32 func_800A4F48(s32, Vec3f_8019B82C *, f32, f32);
s32 func_8019A900(s32 *);
extern s32 *D_8004A7C4;
extern u8 *D_800D799C;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern f32 D_801CDC1C;

s32 func_8019B82C(void) {
    Vec3f_8019B82C pos;
    s32 pad;
    s32 val;

    pos.x = D_800E25D0[*D_8004A7C4];
    pos.y = D_800E2790[*D_8004A7C4];
    pos.z = D_800E2950[*D_8004A7C4];
    if (func_8019A900(&val) != 0 && (f32)val != D_800E6A10[*D_8004A7C4]
        && func_800A4F48(*(s32 *)(D_800D799C + 0x3C), &pos, D_801CDC1C, D_801CDC1C) == 0) {
        return 1;
    }
    return 0;
}
