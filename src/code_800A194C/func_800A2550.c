#include "common.h"

typedef f32 MtxF[4][4];

typedef struct {
    s32 id;
    s32 unk4;
    f32 pos[3];
    f32 rot[3];
    f32 scale[3];
} Entry800A2550;

typedef struct {
    u8 pad0[9];
    u8 type;
    u8 padA[0x14 - 0xA];
    f32 pos[3];
    f32 dir[3];
    u8 pad2C[0x38 - 0x2C];
    f32 radius;
    u8 pad3C[0x50 - 0x3C];
    f32 m[3][3];
} Shape800A2550;

void func_8001C2E4(MtxF mtx, f32 px, f32 py, f32 pz, f32 rx, f32 ry, f32 rz, f32 sx, f32 sy, f32 sz);
void func_800340D0(MtxF a, MtxF b, MtxF out);
f32 sqrtf(f32);
Shape800A2550 *func_800A19EC(s32, s32);

void func_800A2550(Entry800A2550 *arg0) {
    Entry800A2550 *first;
    MtxF base;
    MtxF m;
    Shape800A2550 *s;
    f32 x, y, z;

    first = arg0;
    while (arg0->id != 0x12) {
        arg0++;
    }
    if (!(arg0++)->unk4) {
        return;
    }
    func_8001C2E4(base, first->pos[0], first->pos[1], first->pos[2], first->rot[0], first->rot[1], first->rot[2], first->scale[0], first->scale[1], first->scale[2]);
    do {
        s = func_800A19EC((arg0->id >> 16) & 0xF, arg0->id & 0xFFFF);
        if (s != NULL) {
            func_8001C2E4(m, arg0->pos[0], arg0->pos[1], arg0->pos[2], arg0->rot[0], arg0->rot[1], arg0->rot[2], arg0->scale[0], arg0->scale[1], arg0->scale[2]);
            func_800340D0(m, base, m);
            x = s->dir[0];
            y = s->dir[1];
            z = s->dir[2];
            s->pos[0] = m[3][0];
            s->pos[1] = m[3][1];
            s->pos[2] = m[3][2];
            s->dir[0] = m[0][0] * x + m[1][0] * y + m[2][0] * z;
            s->dir[1] = m[0][1] * x + m[1][1] * y + m[2][1] * z;
            s->dir[2] = m[0][2] * x + m[1][2] * y + m[2][2] * z;
            switch (s->type) {
            case 0:
            case 2:
            case 3:
            case 4:
            case 6:
            case 7:
            case 8:
                s->radius *= sqrtf(m[0][0] * m[0][0] + m[1][0] * m[1][0] + m[2][0] * m[2][0]);
                break;
            case 1:
                x = s->m[0][0];
                y = s->m[0][1];
                z = s->m[0][2];
                s->m[0][0] = m[0][0] * x + m[1][0] * y + m[2][0] * z + m[3][0];
                s->m[0][1] = m[0][1] * x + m[1][1] * y + m[2][1] * z + m[3][1];
                s->m[0][2] = m[0][2] * x + m[1][2] * y + m[2][2] * z + m[3][2];
                break;
            case 5:
                x = s->m[0][0];
                y = s->m[1][1];
                z = s->m[2][2];
                s->m[0][0] = m[0][0] * x;
                s->m[0][1] = m[1][0] * y;
                s->m[0][2] = m[2][0] * z;
                s->m[1][0] = m[0][1] * x;
                s->m[1][1] = m[1][1] * y;
                s->m[1][2] = m[2][1] * z;
                s->m[2][0] = m[0][2] * x;
                s->m[2][1] = m[1][2] * y;
                s->m[2][2] = m[2][2] * z;
                break;
            }
        }
    } while (!((arg0++)->id & 0x80000000));
}
