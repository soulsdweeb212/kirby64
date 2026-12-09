#include "common.h"

f32 func_8002D6E0(f32);
f32 func_80035810(f32);
f32 sqrtf(f32);
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x30]; Vec3f rot; } Unk3C;
typedef struct { u8 pad[0x3C]; Unk3C *unk3C; } Unk56C;
extern Unk56C *D_8015A56C;
typedef struct { u8 pad[0x10]; s8 dir[3]; } LightDir;
extern LightDir *D_8015A670;

void func_8015150C_ovl4(void) {
    Vec3f v;
    f32 a1;
    f32 b1;
    f32 a2;
    f32 b2;
    f32 a3;
    f32 b3;
    f32 scale;

    v = D_8015A56C->unk3C->rot;
    a1 = func_8002D6E0(v.x);
    b1 = func_80035810(v.x);
    a2 = func_8002D6E0(v.y);
    b2 = func_80035810(v.y);
    a3 = func_8002D6E0(v.z);
    b3 = func_80035810(v.z);
    v.x = b1 * a2 * b3 + a1 * a3;
    v.y = b1 * a2 * a3 - a1 * b3;
    v.z = b1 * b2;
    scale = 100.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    D_8015A670->dir[0] = -(s8)(v.x * scale);
    D_8015A670->dir[1] = -(s8)(v.y * scale);
    D_8015A670->dir[2] = -(s8)(v.z * scale);
}
