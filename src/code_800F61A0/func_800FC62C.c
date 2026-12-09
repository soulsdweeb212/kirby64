#include "common.h"

typedef struct { f32 x, y, z; } V;
typedef struct { V a, b; } VV;
typedef struct { u8 pad[0x3C]; V v3C; V v48; u8 p2[0x20]; f32 f74; } O;
typedef struct { u8 pad[0x3C]; O *o; } C;
extern C *D_800D799C;
extern VV D_800D7B20, D_800D7B38, D_800D7B50;
extern s32 D_800D6B54;
extern f32 D_80129400, D_80129404;
extern s32 D_80129408, D_8012940C;
void func_80010988(C *);

/* NOTE: 0.1f and 0.2f are placeholders for rodata D_80128850 / D_80128854 (not loaded) */
void func_800FC62C(C *arg0) {
    O *o = D_800D799C->o;
    f32 a;
    f32 b;

    D_800D7B38 = D_800D7B20;
    if (D_800D6B54 == 0) {
        func_80010988(arg0);
        if (o->f74 == -3.4028235e+38f) {
            o->v48.x = D_800D7B50.a.x;
            o->v48.y = D_800D7B50.a.y;
            o->v48.z = D_800D7B50.a.z;
            o->v3C.x = D_800D7B50.b.x;
            o->v3C.y = D_800D7B50.b.y;
            o->v3C.z = D_800D7B50.b.z;
        } else {
            D_800D7B50.a.x = o->v48.x;
            D_800D7B50.a.y = o->v48.y;
            D_800D7B50.a.z = o->v48.z;
            D_800D7B50.b.x = o->v3C.x;
            D_800D7B50.b.y = o->v3C.y;
            D_800D7B50.b.z = o->v3C.z;
        }
        a = D_8012940C * 0.01f;
        b = D_80129408 * 0.01f;
        o->v48.x += D_80129400 * b;
        D_800D7B20.a.x = o->v48.x;
        o->v48.y += D_80129404 * b;
        D_800D7B20.a.y = o->v48.y;
        D_800D7B20.a.z = o->v48.z;
        o->v3C.x += D_80129400 * a;
        D_800D7B20.b.x = o->v3C.x;
        o->v3C.y += D_80129404 * a;
        D_800D7B20.b.y = o->v3C.y;
        D_800D7B20.b.z = o->v3C.z;
    }
}
