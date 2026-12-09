#include "common.h"

typedef struct { f32 x, y, z; } V;
typedef struct { V a, b; } VV;
typedef struct { u8 pad[0x10]; f32 f10; u8 pad2[0x40]; f32 f54, f58; } A0;
typedef struct { u8 pad[0x18]; V p; V q; } A1;
typedef struct { u8 pad[0x20]; f32 f20; u8 p2[4]; f32 f28, f2C; u8 p3[0xC]; V v3C; V v48; } O;
typedef struct { u8 pad[0x3C]; O *o; } C;
extern C *D_800D799C;
extern VV D_800D7B20, D_800D7B38;
extern f32 D_80129400, D_80129404;
extern s32 D_80129408, D_8012940C;

/* NOTE: 0.1f is a placeholder for rodata D_801287EC (not loaded) */
void func_800FA2D4(A0 *arg0, A1 *arg1) {
    O *o = D_800D799C->o;
    f32 a = D_8012940C * 0.01f;
    f32 b = D_80129408 * 0.01f;

    D_800D7B38 = D_800D7B20;
    o->v3C.x = arg1->q.x + D_80129400 * a;
    o->v3C.y = arg1->q.y + D_80129404 * a;
    o->v3C.z = arg1->q.z;
    o->v48.x = arg1->p.x + D_80129400 * b;
    o->v48.y = arg1->p.y + D_80129404 * b;
    o->v48.z = arg1->p.z;
    D_800D7B20.a = o->v48;
    D_800D7B20.b = o->v3C;
    o->f20 = arg0->f10;
    o->f28 = arg0->f54;
    o->f2C = arg0->f58;
}
