#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a; V3 b; } V6;
typedef struct {
    u8 p0[0x20];
    f32 f20;
    u8 p24[4];
    f32 f28;
    f32 f2C;
    u8 p30[0xC];
    V3 v3C;
    V3 v48;
} S;
typedef struct { u8 p0[0x3C]; S *f3C; } G;

extern G *D_800D799C;
extern V6 D_800D7B20;
extern V6 D_800D7B38;
extern V3 D_800D7B2C;
extern f32 D_800D7158;
extern f32 D_800D715C;
extern f32 D_800D7160;
extern f32 D_800D7164;
void func_800A71A0(s32);

void func_801DD17C_ovl16(void) {
    S *s = D_800D799C->f3C;

    D_800D7B38 = D_800D7B20;
    func_800A71A0(0x10);
    s->v3C.x *= 0.2f;
    s->v3C.y = s->v3C.y * 0.2f + D_800D7164;
    s->v3C.z *= 0.2f;
    s->v48.x *= 0.2f;
    s->v48.y *= 0.2f;
    s->v48.z *= 0.2f;
    s->f20 = D_800D7158;
    s->f28 = D_800D715C;
    s->f2C = D_800D7160;
    D_800D7B20.a = s->v48;
    D_800D7B2C = s->v3C;
}
