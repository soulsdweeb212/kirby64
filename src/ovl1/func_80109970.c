#include "common.h"

typedef struct { f32 p0, x, y, z; f32 w, f14, f18; } Obj;
typedef struct { u8 pad[4]; f32 f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30; } Cfg;
typedef struct { f32 a, b, c, d; } Pl;
typedef struct { f32 x, y, z; } V3;
typedef struct { u32 bf : 13; u32 rest : 19; s32 s4, s8; Pl *pl; s32 s10, s14, s18, s1c, s20, s24, s28, s2c, s30; } Arg1;
extern Cfg D_8012BD00;
extern f32 D_80128AAC;
extern void func_801057C4(s32, V3 *, V3 *, V3 *);

void func_80109970(Obj *arg0, Arg1 *arg1) {
    Pl *pl = arg1->pl;
    s32 pad;
    f32 inv;
    V3 b;
    V3 a;
    V3 d;

    b.x = arg0->x + D_8012BD00.fC;
    b.y = arg0->y + arg0->w;
    b.z = arg0->z + D_8012BD00.f10;
    a.x = arg0->x + D_8012BD00.f4;
    a.z = arg0->z + D_8012BD00.f8;
    inv = 1.0f / pl->b;
    a.y = pl->a * (b.x - a.x) + pl->c * (b.z - a.z) * inv + b.y;
    func_801057C4(arg1->s30, &a, &b, &d);
    if ((b.x - d.x) * D_8012BD00.f1C + (b.z - d.z) * D_8012BD00.f20 < 0.0f) {
        arg1->bf = arg1->bf & 0xFFC7;
    } else {
        arg0->x = d.x - D_8012BD00.f2C;
        arg0->z = d.z - D_8012BD00.f30;
        arg0->y = -(pl->a * arg0->x + pl->c * arg0->z + pl->d) * inv - arg0->f18 + D_80128AAC;
        arg1->bf = (arg1->bf & 0xFFC7) | 8;
    }
}
