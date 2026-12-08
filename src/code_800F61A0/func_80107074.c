#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } Pl;
typedef struct { u32 kind : 13; u32 rest : 19; s32 f4, f8, fC; s32 f10, f14; Pl *f18; } B;
typedef struct { s32 f0; V3 pos; f32 f10, f14, f18, f1C, f20, f24, f28, f2C, f30; } Obj;
typedef struct { f32 f0; f32 x1, z1, x2, z2; } Off;
extern Off D_8012BD00;
extern V3 D_8012BD34;
extern s32 func_80103F58(V3 *, V3 *, V3 *, s32, V3 *, Pl **, s32 *, s32 *);

s32 func_80107074(Obj *arg0, B *arg1) {
    f32 d;
    V3 a;
    V3 b;
    V3 c;
    V3 sp4C;
    Pl *sp48;
    s32 sp44;
    s32 sp40;
    s32 v1;
    f32 sp38;
    s32 pad;

    if (!(arg1->kind & 0x1C0)) {
        c.x = 0.0f;
        c.z = 0.0f;
        c.y = 1.0f;
        v1 = 0;
        a.x = arg0->pos.x + D_8012BD00.x1;
        a.y = arg0->pos.y + arg0->f18;
        a.z = arg0->pos.z + D_8012BD00.z1;
        b.x = a.x;
        b.y = arg0->pos.y + arg0->f14;
        b.z = a.z;
        if (func_80103F58(&a, &b, &c, 0, &D_8012BD34, &sp48, &arg1->f14, &arg1->f10) != 0) {
            v1 = 0x100;
            arg1->f18 = sp48;
            sp38 = -(sp48->x * arg0->f28 + sp48->z * arg0->f30 + sp48->w) / sp48->y;
        }
        a.x = arg0->pos.x + D_8012BD00.x2;
        a.z = arg0->pos.z + D_8012BD00.z2;
        b.x = a.x;
        b.z = a.z;
        if (func_80103F58(&a, &b, &c, 0, &sp4C, &sp48, &sp44, &sp40) != 0) {
            d = -(sp48->x * arg0->f28 + sp48->z * arg0->f30 + sp48->w) / sp48->y;
            if (v1 == 0 || d < sp38) {
                D_8012BD34 = sp4C;
                v1 = 0x80;
                arg1->f18 = sp48;
                arg1->f14 = sp44;
                arg1->f10 = sp40;
            }
        }
        if (v1 != 0) {
            arg1->kind |= v1;
            return 1;
        }
    }
    return 0;
}
