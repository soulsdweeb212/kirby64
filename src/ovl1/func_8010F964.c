#include "common.h"

typedef struct { u8 pad[0xC]; f32 min[3]; f32 max[3]; } BBox;

void func_8010F964(f32 *out, BBox *b) {
    out[0] = (b->max[0] + b->min[0]) * 0.5f;
    out[1] = (b->max[1] + b->min[1]) * 0.5f;
    out[2] = (b->max[2] + b->min[2]) * 0.5f;
}
