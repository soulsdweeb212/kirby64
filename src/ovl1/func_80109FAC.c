#include "common.h"

typedef struct { f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34, f38, f3C; } G;
typedef struct { f32 f0, f4, f8, fC, f10; u8 p[0x18]; f32 f2C; f32 f30; f32 f34; f32 f38; } In;
typedef struct { u32 bf : 13; u32 rest : 19; u8 p[0x20]; s32 f24; } Fl;
typedef struct { f32 x, y, z; } V3;
extern G func_8012BD00;
extern s32 func_801057C4(s32, V3 *, V3 *, V3 *);
void func_80109FAC(In *arg0, Fl *arg1)
{
    V3 p;
    V3 q;
    V3 r;
    f32 a, b, c, d;
    s32 id;

    if (arg1->bf & 1) {
        arg0->f4 = func_8012BD00.f34 - func_8012BD00.f24;
        arg0->f8 = func_8012BD00.f38 - arg0->f10;
        arg0->fC = func_8012BD00.f3C - func_8012BD00.f28;
        return;
    }
    id = arg1->f24;
    p.x = arg0->f34;
    p.y = arg0->f2C;
    p.z = arg0->f38;
    q.x = arg0->f4 + func_8012BD00.f24;
    q.y = arg0->f8 + arg0->f10;
    q.z = arg0->fC + func_8012BD00.f28;
    if (func_801057C4(id, &p, &q, &r) != 0) {
        c = q.x - p.x;
        d = q.z - p.z;
        a = r.x - p.x;
        b = r.z - p.z;
        if (a * a + b * b < c * c + d * d) {
            arg0->f4 = r.x - func_8012BD00.f24;
            arg0->f8 = r.y - arg0->f10;
            arg0->fC = r.z - func_8012BD00.f28;
        } else {
            arg1->bf = arg1->bf & 0xFFF8;
        }
    }
}
