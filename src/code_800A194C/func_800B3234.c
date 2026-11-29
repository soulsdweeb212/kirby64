#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x; f32 y; f32 flag; f32 dist; } Target10;
typedef struct { u8 pad[0x3C]; s32 unk3C; } Obj3C;

f32 sqrtf(f32);
s32 func_800A4F48(s32, Vec3f *, f32, f32);
extern s32 *D_8004A7C4;
extern f32 D_800D67E8;
extern Obj3C *D_800D799C;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern Target10 D_800E6F50[];

s32 func_800B3234(f32 x, f32 y, f32 z) {
    s32 pad;
    Vec3f pos;
    s32 hit;
    f32 dx, dy, dz;

    D_800E6F50[*D_8004A7C4].flag = 0.0f;
    if (D_800E2790[*D_8004A7C4] < D_800D67E8) {
        D_800E6F50[*D_8004A7C4].flag = 1.0f;
        return 1;
    }
    pos.x = x;
    pos.y = y;
    pos.z = z;
    hit = func_800A4F48(D_800D799C->unk3C, &pos, 1.7f, 2.4f);
    D_800E6F50[*D_8004A7C4].x = pos.x;
    D_800E6F50[*D_8004A7C4].y = pos.y;
    dx = x - D_800E25D0[0];
    dy = y - (D_800E2790[0] + 20.0f);
    dz = z - D_800E2950[0];
    D_800E6F50[*D_8004A7C4].dist = sqrtf(dx * dx + dy * dy + dz * dz);
    if (hit == 0 && D_800E6F50[*D_8004A7C4].dist > 500.0f) {
        D_800E6F50[*D_8004A7C4].flag = 1.0f;
        return 1;
    }
    return 0;
}
