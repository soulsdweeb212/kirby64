#include "common.h"

typedef struct { f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34, f38, f3C; } G;
typedef struct { f32 f0, f4, f8, fC, f10; u8 p[0x18]; f32 f2C; u8 q[0xC]; f32 f3C; f32 f40; } In;
typedef struct { u32 bf : 13; u32 rest : 19; u8 p[0x2C]; s32 f30; } Fl;
typedef struct { f32 x, y, z; } V3;
extern G func_8012BD00;
extern s32 func_801057C4(s32, V3 *, V3 *, V3 *);
void func_8010A138(In *arg0, Fl *arg1)
{
    V3 p;
    V3 q;
    V3 r;
    f32 a, b, c, d;

    if (arg1->bf & 8) {
        arg0->f4 = func_8012BD00.f34 - func_8012BD00.f2C;
        arg0->f8 = func_8012BD00.f38 - arg0->f10;
        arg0->fC = func_8012BD00.f3C - func_8012BD00.f30;
        return;
    }
    p.x = arg0->f3C;
    p.y = arg0->f2C;
    p.z = arg0->f40;
    q.x = arg0->f4 + func_8012BD00.f2C;
    q.y = arg0->f8 + arg0->f10;
    q.z = arg0->fC + func_8012BD00.f30;
    if (func_801057C4(arg1->f30, &p, &q, &r) != 0) {
        c = q.x - p.x;
        d = q.z - p.z;
        a = r.x - p.x;
        b = r.z - p.z;
        if (a * a + b * b < c * c + d * d) {
            arg0->f4 = r.x - func_8012BD00.f2C;
            arg0->f8 = r.y - arg0->f10;
            arg0->fC = r.z - func_8012BD00.f30;
        } else {
            arg1->bf = arg1->bf & 0xFFC7;
        }
    }
}
