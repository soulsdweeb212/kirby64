#include "common.h"

typedef struct { u32 flags : 13; u32 rest : 19; u8 pad[0x8]; f32 *plane; } Arg1_924C;
typedef struct { f32 pad0; f32 x; f32 y; f32 z; f32 pad10; f32 pad14; f32 h; } Arg0_924C;
typedef struct { u8 pad[0x34]; f32 x; f32 y; f32 z; } S_BD00;
extern S_BD00 D_8012BD00;
extern f32 D_80128A98;
extern f32 D_80128A9C;

void func_8010924C(Arg0_924C *arg0, Arg1_924C *arg1) {
    f32 *p;
    f32 y;
    u32 f = arg1->flags;

    if (f & 0x200) {
        arg0->x = D_8012BD00.x;
        arg0->y = D_8012BD00.y - arg0->h + D_80128A98;
        arg0->z = D_8012BD00.z;
        return;
    }
    p = arg1->plane;
    y = -(p[0] * arg0->x + p[2] * arg0->z + p[3]) / p[1] - arg0->h;
    if (arg0->y < y) {
        arg0->y = y + D_80128A9C;
        return;
    }
    arg1->flags = f & ~0xE00;
}
