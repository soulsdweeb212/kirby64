#include "common.h"

typedef struct {
    u8 pad[0x18];
    u8 enabled[3];
    u8 pad1B[5];
    f32 limits[3][2];
} Limits;
typedef struct {
    u8 pad[0xC];
    f32 in[3];
    u8 pad18[0xC];
    f32 out[3];
    s32 flags[3];
} Clamp;

void func_800FA7EC(s32 arg0, Limits *lim, Clamp *c) {
    c->flags[0] = 0;
    c->flags[1] = 0;
    c->flags[2] = 0;
    c->out[0] = c->in[0];
    c->out[1] = c->in[1];
    c->out[2] = c->in[2];
    if (lim->enabled[0]) {
        if (c->out[0] <= lim->limits[0][0]) {
            c->out[0] = lim->limits[0][0];
            c->flags[0] |= 1;
        }
        if (lim->limits[0][1] <= c->out[0]) {
            c->out[0] = lim->limits[0][1];
            c->flags[0] |= 2;
        }
    }
    if (lim->enabled[1]) {
        if (c->out[1] <= lim->limits[1][0]) {
            c->out[1] = lim->limits[1][0];
            c->flags[1] |= 1;
        }
        if (lim->limits[1][1] <= c->out[1]) {
            c->out[1] = lim->limits[1][1];
            c->flags[1] |= 2;
        }
    }
    if (lim->enabled[2]) {
        if (c->out[2] <= lim->limits[2][0]) {
            c->out[2] = lim->limits[2][0];
            c->flags[2] |= 1;
        }
        if (lim->limits[2][1] <= c->out[2]) {
            c->out[2] = lim->limits[2][1];
            c->flags[2] |= 2;
        }
    }
}
