#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[8]; u16 flags; } Obj;
typedef struct { u32 b31 : 1; u32 rest : 31; } BF;
extern BF D_8012BD00;

s32 func_80101920(Obj *arg0, V3 *n, V3 *a, V3 *b) {
    s32 flags = arg0->flags;

    if (!(flags & 8)) {
        if ((flags & 4) && !D_8012BD00.b31) {
            return 0;
        }
        flags &= 3;
        if (flags != 0) {
            if (flags == 3) {
                if (b != NULL && a != NULL) {
                    if ((n->x * b->x + n->y * b->y + n->z * b->z) > 0.0f) {
                        if ((-n->x * a->x + -n->y * a->y + -n->z * a->z) > 0.0f) {
                            return 0;
                        }
                    } else if ((n->x * a->x + n->y * a->y + n->z * a->z) > 0.0f) {
                        return 0;
                    }
                }
                return 1;
            }
            if (flags & 1) {
                if ((a != NULL && (n->x * a->x + n->y * a->y + n->z * a->z) > 0.0f) ||
                    (b != NULL && (n->x * b->x + n->y * b->y + n->z * b->z) > 0.0f)) {
                    return 0;
                }
            } else {
                if ((a != NULL && (-n->x * a->x + -n->y * a->y + -n->z * a->z) > 0.0f) ||
                    (b != NULL && (-n->x * b->x + -n->y * b->y + -n->z * b->z) > 0.0f)) {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
